// GENERATED from a disassembly of CivilizationVI_DX12.exe -- do not edit by hand.
// The generator is not part of this repository: it needs a copy of the game
// executable, which is why the table is checked in rather than built.
//
// The relocation table for widening the renderer's resource handle space
// from 32768 to 65534. Every entry rewrites one 4-byte field in .text.
//
// `oldv` is the value that MUST already be there. The installer checks all
// 320 before writing any, so a different build of the game fails cleanly.
#pragma once
#include <cstdint>

namespace Widen {

static const uint32_t OBJ_RVA   = 0x6DB4840;   // the resource list, in .data
static const uint32_t OLD_SPAN  = 0x6A1180;
static const uint32_t NEW_SPAN  = 0xD41180;
static const uint32_t GUARD_RVA = 0x6DB5000;   // first page wholly owned by the object
static const uint32_t GUARD_END = 0x7455000;   // last page wholly owned by it
// The two slivers that share a page with a neighbour and so cannot be
// protected. Dead after relocation, so they are poisoned and polled.
static const uint32_t POISON1_RVA = 0x6DB4840;  // header, below the first full page
static const uint32_t POISON1_LEN = 0x7C0;
static const uint32_t POISON2_RVA = 0x7455000;  // record-array tail, above the last
static const uint32_t POISON2_LEN = 0x9C0;

// rva: site in .text   len: instruction length   field: byte offset of the
// 4-byte value inside it   oldv/newv: before and after
struct Edit { uint32_t rva; uint8_t len; uint8_t field; int32_t oldv; int32_t newv; };

// Plain displacements: [reg + <disp32>] where reg holds the object.
static const Edit kDisp[] = {
    { 0x0941423,  6,  2, 0x000A1150, 0x00141150 },  // cmp dword ptr [rbx + 0xa1150], esi
    { 0x094142B,  6,  2, 0x000A1150, 0x00141150 },  // mov ecx, dword ptr [rbx + 0xa1150]
    { 0x0941431,  7,  3, 0x000A1140, 0x00141140 },  // mov rax, qword ptr [rbx + 0xa1140]
    { 0x094143E,  6,  2, 0x000A1150, 0x00141150 },  // dec dword ptr [rbx + 0xa1150]
    { 0x0942343,  6,  2, 0x000A1138, 0x00141138 },  // cmp dword ptr [rbx + 0xa1138], esi
    { 0x094234B,  6,  2, 0x000A1138, 0x00141138 },  // mov ecx, dword ptr [rbx + 0xa1138]
    { 0x0942351,  7,  3, 0x000A1128, 0x00141128 },  // mov rax, qword ptr [rbx + 0xa1128]
    { 0x094235E,  6,  2, 0x000A1138, 0x00141138 },  // dec dword ptr [rbx + 0xa1138]
    { 0x0945DCD,  7,  3, 0x000A0D00, 0x00140D00 },  // lea rdi, [rsi + 0xa0d00]
    { 0x0945E4D,  7,  3, 0x000A0D00, 0x00140D00 },  // lea rdi, [rsi + 0xa0d00]
    { 0x094956B,  8,  4, 0x00020D08, 0x00040D08 },  // mov dword ptr [r15 + rax*8 + 0x20d08], edx
    { 0x09495ED,  8,  4, 0x00020D08, 0x00040D08 },  // mov eax, dword ptr [r12 + rbx*8 + 0x20d08]
    { 0x0949613,  8,  4, 0x00020D08, 0x00040D08 },  // mov dword ptr [r12 + rbx*8 + 0x20d08], eax
    { 0x094961B,  8,  4, 0x00020D00, 0x00040D00 },  // mov rax, qword ptr [r12 + rbx*8 + 0x20d00]
    { 0x094963E,  9,  5, 0x000A1180, 0x00141180 },  // movups xmm0, xmmword ptr [rcx + r12 + 0xa1180]
    { 0x0949647,  8,  4, 0x000A11A4, 0x001411A4 },  // mov r8d, dword ptr [rcx + r12 + 0xa11a4]
    { 0x094964F,  9,  5, 0x000A1190, 0x00141190 },  // movups xmm1, xmmword ptr [rcx + r12 + 0xa1190]
    { 0x094B3D1,  8,  4, 0x000A11A8, 0x001411A8 },  // lea rdx, [r12 + 0xa11a8]
    { 0x094B3EE,  7,  3, 0x00020D00, 0x00040D00 },  // lea rcx, [rbx + 0x20d00]
    { 0x094B3FA,  7,  3, 0x00020D00, 0x00040D00 },  // mov rcx, qword ptr [rbx + 0x20d00]
    { 0x094B46D,  9,  5, 0x000A118A, 0x0014118A },  // movzx eax, word ptr [rdi + r12 + 0xa118a]
    { 0x094B476,  9,  5, 0x000A1188, 0x00141188 },  // movzx ecx, word ptr [rdi + r12 + 0xa1188]
    { 0x094B47F,  8,  4, 0x000A119C, 0x0014119C },  // mov r9d, dword ptr [rdi + r12 + 0xa119c]
    { 0x094B487,  8,  4, 0x000A11A0, 0x001411A0 },  // mov r8d, dword ptr [rdi + r12 + 0xa11a0]
    { 0x094B493,  8,  4, 0x000A1184, 0x00141184 },  // mov eax, dword ptr [rdi + r12 + 0xa1184]
    { 0x094EA91,  7,  3, 0x000A1128, 0x00141128 },  // lea rdi, [rbx + 0xa1128]
    { 0x094EAB6,  7,  3, 0x000A1140, 0x00141140 },  // lea rdi, [rbx + 0xa1140]
    { 0x095C7F3,  8,  4, 0x00020D00, 0x00040D00 },  // mov r13, qword ptr [rcx + r8*8 + 0x20d00]
    { 0x095C803,  8,  4, 0x00020D00, 0x00040D00 },  // mov rcx, qword ptr [rcx + rax*8 + 0x20d00]
    { 0x095CA37,  8,  4, 0x00020D08, 0x00040D08 },  // mov dword ptr [r12 + rcx*8 + 0x20d08], eax
    { 0x095CA4B,  9,  4, 0x000A11A0, 0x001411A0 },  // cmp dword ptr [rbx + r12 + 0xa11a0], 5
    { 0x095CA5A,  8,  4, 0x000A1228, 0x00141228 },  // mov rdx, qword ptr [rbx + r12 + 0xa1228]
    { 0x095CA76,  8,  4, 0x000A1228, 0x00141228 },  // mov rax, qword ptr [rbx + r12 + 0xa1228]
    { 0x095CC18,  9,  4, 0x000A1223, 0x00141223 },  // test byte ptr [rbx + r12 + 0xa1223], 1
    { 0x095CC4A,  8,  4, 0x000A11A8, 0x001411A8 },  // lea r8, [r12 + 0xa11a8]
    { 0x095DD74,  8,  4, 0x00020D00, 0x00040D00 },  // mov rdx, qword ptr [rcx + rax*8 + 0x20d00]
    { 0x095DD96,  7,  3, 0x000A1218, 0x00141218 },  // mov ebx, dword ptr [rax + rcx + 0xa1218]
    { 0x095F5C5,  7,  3, 0x000A11F8, 0x001411F8 },  // lea r9, [rcx + 0xa11f8]
    { 0x095F5E1,  8,  4, 0x00020D00, 0x00040D00 },  // mov rsi, qword ptr [rcx + rax*8 + 0x20d00]
    { 0x095F5F6,  8,  4, 0x00020D00, 0x00040D00 },  // mov rdi, qword ptr [rcx + rax*8 + 0x20d00]
    { 0x095F691,  7,  3, 0x000A1184, 0x00141184 },  // mov r9d, dword ptr [r13 + 0xa1184]
    { 0x095F69A,  8,  4, 0x000A1188, 0x00141188 },  // movzx eax, word ptr [r13 + 0xa1188]
    { 0x0960ACF,  8,  4, 0x00020D00, 0x00040D00 },  // mov rdx, qword ptr [r9 + rcx*8 + 0x20d00]
    { 0x0960AE3,  9,  4, 0x00020D0C, 0x00040D0C },  // test byte ptr [r9 + rcx*8 + 0x20d0c], 1
    { 0x0960FF5,  8,  4, 0x00020D00, 0x00040D00 },  // mov rax, qword ptr [rsi + rax*8 + 0x20d00]
    { 0x09610DC,  8,  4, 0x00020D00, 0x00040D00 },  // mov rdx, qword ptr [rsi + rdx*8 + 0x20d00]
    { 0x096112B,  7,  3, 0x000A1218, 0x00141218 },  // mov eax, dword ptr [rcx + rsi + 0xa1218]
    { 0x096B1C5,  8,  4, 0x000A11A4, 0x001411A4 },  // mov dword ptr [r8 + rdx + 0xa11a4], ebx
    { 0x096B22D,  7,  3, 0x000A1180, 0x00141180 },  // lea rdi, [rdx + 0xa1180]
    { 0x096B2E0,  7,  3, 0x000A11A8, 0x001411A8 },  // lea r9, [r14 + 0xa11a8]
    { 0x096B348,  8,  4, 0x000A11A8, 0x001411A8 },  // movups xmmword ptr [r14 + 0xa11a8], xmm0
    { 0x096B350,  8,  4, 0x000A11B8, 0x001411B8 },  // movups xmmword ptr [r14 + 0xa11b8], xmm1
    { 0x096B358,  9,  5, 0x000A11C8, 0x001411C8 },  // movsd qword ptr [r14 + 0xa11c8], xmm4
    { 0x096B371,  7,  3, 0x000A11A8, 0x001411A8 },  // lea r8, [r14 + 0xa11a8]
    { 0x096B9DC,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rbp, [rax + 0xa11a8]
    { 0x096B9E3,  7,  3, 0x000A1218, 0x00141218 },  // lea r12, [rax + 0xa1218]
    { 0x096B9FD,  8,  4, 0x000A11A4, 0x001411A4 },  // mov dword ptr [rcx + rax + 0xa11a4], r15d
    { 0x096BBF3,  8,  3, 0x00020D0C, 0x00040D0C },  // and dword ptr [rdi + rcx*8 + 0x20d0c], 0xfffffffe
    { 0x096BBFB,  8,  4, 0x00020D00, 0x00040D00 },  // mov qword ptr [rdi + rcx*8 + 0x20d00], rax
    { 0x096BC09,  7,  3, 0x00020D08, 0x00040D08 },  // mov dword ptr [rdi + rcx*8 + 0x20d08], eax
    { 0x096BC40,  8,  3, 0x000A1180, 0x00141180 },  // mov byte ptr [rcx + rdi + 0xa1180], 0
    { 0x096BC4C,  7,  3, 0x000A119C, 0x0014119C },  // mov dword ptr [rcx + rdi + 0xa119c], eax
    { 0x096BC58,  8,  4, 0x000A118C, 0x0014118C },  // mov word ptr [rcx + rdi + 0xa118c], ax
    { 0x096BC65,  8,  4, 0x000A118A, 0x0014118A },  // mov word ptr [rcx + rdi + 0xa118a], ax
    { 0x096BC6D,  7,  3, 0x000A1198, 0x00141198 },  // mov dword ptr [rcx + rdi + 0xa1198], ebx
    { 0x096BC79,  7,  3, 0x000A1184, 0x00141184 },  // mov dword ptr [rcx + rdi + 0xa1184], eax
    { 0x096BC85,  8,  4, 0x000A1188, 0x00141188 },  // mov word ptr [rcx + rdi + 0xa1188], ax
    { 0x096BC92,  7,  3, 0x000A1183, 0x00141183 },  // mov byte ptr [rcx + rdi + 0xa1183], al
    { 0x096BC9D,  7,  3, 0x000A1190, 0x00141190 },  // mov dword ptr [rcx + rdi + 0xa1190], eax
    { 0x096BCA4, 11,  3, 0x000A1194, 0x00141194 },  // mov dword ptr [rcx + rdi + 0xa1194], 0
    { 0x096BCAF, 11,  3, 0x000A11A0, 0x001411A0 },  // mov dword ptr [rcx + rdi + 0xa11a0], 5
    { 0x096BCBA, 10,  4, 0x000A1181, 0x00141181 },  // mov word ptr [rcx + rdi + 0xa1181], 1
    { 0x096C62F,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rdi, [r11 + 0xa11a8]
    { 0x096C639,  7,  3, 0x000A1180, 0x00141180 },  // lea r10, [r11 + 0xa1180]
    { 0x096C654,  7,  3, 0x000A1218, 0x00141218 },  // lea rbp, [r11 + 0xa1218]
    { 0x096C9C1,  9,  4, 0x00020D0C, 0x00040D0C },  // or dword ptr [r11 + r9*8 + 0x20d0c], 1
    { 0x096C9CA,  8,  4, 0x00020D00, 0x00040D00 },  // mov qword ptr [r11 + r9*8 + 0x20d00], rax
    { 0x096C9D8,  8,  4, 0x00020D08, 0x00040D08 },  // mov dword ptr [r11 + r9*8 + 0x20d08], eax
    { 0x096CC1B,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rdi, [r11 + 0xa11a8]
    { 0x096CC26,  7,  3, 0x000A1218, 0x00141218 },  // lea rbp, [r11 + 0xa1218]
    { 0x096CF77,  9,  4, 0x00020D0C, 0x00040D0C },  // or dword ptr [r11 + r8*8 + 0x20d0c], 1
    { 0x096CF8B,  8,  4, 0x00020D00, 0x00040D00 },  // mov qword ptr [r11 + r8*8 + 0x20d00], rax
    { 0x096CF99,  8,  4, 0x00020D08, 0x00040D08 },  // mov dword ptr [r11 + r8*8 + 0x20d08], eax
    { 0x096D730,  7,  3, 0x000A11A8, 0x001411A8 },  // lea r13, [r8 + 0xa11a8]
    { 0x096D749,  8,  4, 0x000A11A4, 0x001411A4 },  // mov dword ptr [rdx + r8 + 0xa11a4], edi
    { 0x096D7AE,  7,  3, 0x000A1180, 0x00141180 },  // lea r12, [r8 + 0xa1180]
    { 0x096E9B7,  7,  3, 0x000A1218, 0x00141218 },  // lea rcx, [r14 + 0xa1218]
    { 0x096E9CD,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rdx, [rsi + 0xa11a8]
    { 0x096E9D9,  7,  3, 0x000A11F8, 0x001411F8 },  // mov rcx, qword ptr [rsi + 0xa11f8]
    { 0x096E9E0,  7,  3, 0x000A1180, 0x00141180 },  // lea rdx, [r14 + 0xa1180]
    { 0x096E9E7,  8,  4, 0x000A1215, 0x00141215 },  // movzx r8d, byte ptr [rsi + 0xa1215]
    { 0x096EA40,  7,  3, 0x000A11F8, 0x001411F8 },  // mov rax, qword ptr [rsi + 0xa11f8]
    { 0x096F166,  8,  4, 0x000A11A0, 0x001411A0 },  // mov eax, dword ptr [rsi + r12 + 0xa11a0]
    { 0x096F17A,  9,  4, 0x000A1223, 0x00141223 },  // test byte ptr [rsi + r12 + 0xa1223], 1
    { 0x096F18E,  8,  4, 0x00020D00, 0x00040D00 },  // mov rcx, qword ptr [r12 + rax*8 + 0x20d00]
    { 0x096F2E1,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rcx, [rbx + 0xa11a8]
    { 0x096F2ED,  8,  4, 0x000A1218, 0x00141218 },  // lea rcx, [r12 + 0xa1218]
    { 0x096F307,  7,  3, 0x000A11A8, 0x001411A8 },  // lea rcx, [rbx + 0xa11a8]
    { 0x096F313,  8,  4, 0x000A1180, 0x00141180 },  // lea rcx, [r12 + 0xa1180]
    { 0x097024B,  6,  2, 0x00020080, 0x00040080 },  // mov ecx, dword ptr [rbx + 0x20080]
    { 0x0970251,  7,  3, 0x000A0D00, 0x00140D00 },  // lea rsi, [rbx + 0xa0d00]
    { 0x0970272,  8,  4, 0x000204A8, 0x000404A8 },  // mov ebp, dword ptr [r14 + rbx + 0x204a8]
    { 0x0970280,  8,  4, 0x00020498, 0x00040498 },  // mov rdi, qword ptr [r14 + rbx + 0x20498]
    { 0x09702EE,  8,  4, 0x000204A8, 0x000404A8 },  // mov dword ptr [r14 + rbx + 0x204a8], r8d
    { 0x09702F6,  6,  2, 0x00020080, 0x00040080 },  // mov ecx, dword ptr [rbx + 0x20080]
    { 0x0970308,  6,  2, 0x00020080, 0x00040080 },  // mov dword ptr [rbx + 0x20080], ecx
    { 0x097109D,  6,  2, 0x000A1120, 0x00141120 },  // cmp dword ptr [rbx + 0xa1120], esi
    { 0x09710B0,  7,  3, 0x000A1110, 0x00141110 },  // mov rax, qword ptr [rbx + 0xa1110]
    { 0x09710B7,  7,  3, 0x000A1128, 0x00141128 },  // lea rdi, [rbx + 0xa1128]
    { 0x09710CB,  7,  3, 0x000A1140, 0x00141140 },  // lea rdi, [rbx + 0xa1140]
    { 0x0971109,  6,  2, 0x000A1120, 0x00141120 },  // cmp esi, dword ptr [rbx + 0xa1120]
    { 0x0971116, 10,  2, 0x000A1120, 0x00141120 },  // mov dword ptr [rbx + 0xa1120], 0
    { 0x0973E97,  9,  5, 0x00020D00, 0x00040D00 },  // movups xmmword ptr [r10 + rax*8 + 0x20d00], xmm0
    { 0x0973EB4,  9,  5, 0x000A1180, 0x00141180 },  // movups xmmword ptr [rcx + r10 + 0xa1180], xmm0
    { 0x0973EC3,  9,  5, 0x000A1190, 0x00141190 },  // movups xmmword ptr [rcx + r10 + 0xa1190], xmm1
    { 0x0973ED1,  8,  4, 0x000A11A0, 0x001411A0 },  // mov dword ptr [rcx + r10 + 0xa11a0], eax
    { 0x0973EEF,  9,  5, 0x000A11A8, 0x001411A8 },  // movups xmmword ptr [rcx + r10 + 0xa11a8], xmm0
    { 0x0973EFE,  9,  5, 0x000A11B8, 0x001411B8 },  // movups xmmword ptr [rcx + r10 + 0xa11b8], xmm1
    { 0x0973F0D,  9,  5, 0x000A11C8, 0x001411C8 },  // movups xmmword ptr [rcx + r10 + 0xa11c8], xmm0
    { 0x0973F1C,  9,  5, 0x000A11D8, 0x001411D8 },  // movups xmmword ptr [rcx + r10 + 0xa11d8], xmm1
    { 0x0973F2B,  9,  5, 0x000A11E8, 0x001411E8 },  // movups xmmword ptr [rcx + r10 + 0xa11e8], xmm0
    { 0x0973F3D,  9,  5, 0x000A11F8, 0x001411F8 },  // movups xmmword ptr [rcx + r10 + 0xa11f8], xmm1
    { 0x0973F4F,  9,  5, 0x000A1208, 0x00141208 },  // movups xmmword ptr [rcx + r10 + 0xa1208], xmm0
    { 0x0973F61,  9,  5, 0x000A1218, 0x00141218 },  // movups xmmword ptr [rcx + r10 + 0xa1218], xmm1
    { 0x0973F73,  9,  5, 0x000A1228, 0x00141228 },  // movups xmmword ptr [rcx + r10 + 0xa1228], xmm0
    { 0x0974F01,  7,  3, 0x000204A4, 0x000404A4 },  // lea rax, [rbx + 0x204a4]
    { 0x0974F2C,  7,  3, 0x000A1118, 0x00141118 },  // mov qword ptr [rbx + 0xa1118], rcx
    { 0x0974F39,  7,  3, 0x000A1120, 0x00141120 },  // mov qword ptr [rbx + 0xa1120], rcx
    { 0x0974F40,  7,  3, 0x000A1110, 0x00141110 },  // mov qword ptr [rbx + 0xa1110], rcx
    { 0x0974F47,  6,  2, 0x000A1118, 0x00141118 },  // mov dword ptr [rbx + 0xa1118], ecx
    { 0x0974F4D,  7,  3, 0x000A1130, 0x00141130 },  // mov qword ptr [rbx + 0xa1130], rcx
    { 0x0974F54,  7,  3, 0x000A1138, 0x00141138 },  // mov qword ptr [rbx + 0xa1138], rcx
    { 0x0974F5B,  7,  3, 0x000A1128, 0x00141128 },  // mov qword ptr [rbx + 0xa1128], rcx
    { 0x0974F62,  6,  2, 0x000A1130, 0x00141130 },  // mov dword ptr [rbx + 0xa1130], ecx
    { 0x0974F68,  7,  3, 0x000A1148, 0x00141148 },  // mov qword ptr [rbx + 0xa1148], rcx
    { 0x0974F6F,  7,  3, 0x000A1150, 0x00141150 },  // mov qword ptr [rbx + 0xa1150], rcx
    { 0x0974F76,  7,  3, 0x000A1140, 0x00141140 },  // mov qword ptr [rbx + 0xa1140], rcx
    { 0x0974F7D,  6,  2, 0x000A1148, 0x00141148 },  // mov dword ptr [rbx + 0xa1148], ecx
    { 0x0974F83,  6,  2, 0x00020080, 0x00040080 },  // mov dword ptr [rbx + 0x20080], ecx
    { 0x0974F89,  7,  3, 0x00020D00, 0x00040D00 },  // lea rcx, [rbx + 0x20d00]
};

// rip-relative references. newv is an OFFSET into the object, not a
// displacement: the installer computes the disp once it knows the block.
static const Edit kRip[] = {
    { 0x0024084,  7,  3, 0x06D907B5, 0x00000000 },  // lea rcx, [rip + 0x6d907b5]
    { 0x0941647,  8,  4, 0x06473231, 0x00000040 },  // lock cmpxchg dword ptr [rip + 0x6473231], edx
    { 0x0941655,  8,  4, 0x06473223, 0x00000040 },  // lock cmpxchg dword ptr [rip + 0x6473223], edx
    { 0x0941662,  7,  3, 0x064731D7, 0x00000000 },  // lea rcx, [rip + 0x64731d7]
    { 0x094167B, 10,  2, 0x064731FB, 0x00000040 },  // mov dword ptr [rip + 0x64731fb], 0
    { 0x0944C4D,  7,  3, 0x0646FBEC, 0x00000000 },  // lea rcx, [rip + 0x646fbec]
    { 0x0944C6E,  7,  3, 0x0646FBCB, 0x00000000 },  // lea rcx, [rip + 0x646fbcb]
    { 0x094556A,  7,  3, 0x0646F2CF, 0x00000000 },  // lea rcx, [rip + 0x646f2cf]
    { 0x09456C7,  7,  3, 0x0646F172, 0x00000000 },  // lea rcx, [rip + 0x646f172]
    { 0x0945755,  7,  3, 0x0646F0E4, 0x00000000 },  // lea rcx, [rip + 0x646f0e4]
    { 0x09457E1,  7,  3, 0x0646F058, 0x00000000 },  // lea rcx, [rip + 0x646f058]
    { 0x09458FF,  7,  3, 0x0646EF3A, 0x00000000 },  // lea rcx, [rip + 0x646ef3a]
    { 0x0945A7F,  7,  3, 0x0646EDBA, 0x00000000 },  // lea rcx, [rip + 0x646edba]
    { 0x0945B1A,  7,  3, 0x0646ED1F, 0x00000000 },  // lea rcx, [rip + 0x646ed1f]
    { 0x0945B77,  7,  3, 0x0646ECC2, 0x00000000 },  // lea rcx, [rip + 0x646ecc2]
    { 0x0945BED,  7,  3, 0x0646EC4C, 0x00000000 },  // lea rcx, [rip + 0x646ec4c]
    { 0x0945C95,  7,  3, 0x0646EBA4, 0x00000000 },  // lea rcx, [rip + 0x646eba4]
    { 0x0945CB9,  7,  3, 0x0646EB80, 0x00000000 },  // lea rcx, [rip + 0x646eb80]
    { 0x0949382,  7,  3, 0x0648C1B7, 0x00040D00 },  // lea rcx, [rip + 0x648c1b7]
    { 0x094939A,  7,  3, 0x0650C61F, 0x00141180 },  // lea rax, [rip + 0x650c61f]
    { 0x094942C,  7,  3, 0x0650C58D, 0x00141180 },  // lea rax, [rip + 0x650c58d]
    { 0x0949436,  7,  3, 0x0646B403, 0x00000000 },  // lea r15, [rip + 0x646b403]
    { 0x09495DB,  7,  3, 0x0646B25E, 0x00000000 },  // lea r12, [rip + 0x646b25e]
    { 0x09498C8,  7,  3, 0x0646AFF1, 0x00000080 },  // lea rcx, [rip + 0x646aff1]
    { 0x09498DD,  7,  3, 0x0650C0DC, 0x00141180 },  // lea rcx, [rip + 0x650c0dc]
    { 0x094B3C4,  7,  3, 0x06469475, 0x00000000 },  // lea r12, [rip + 0x6469475]
    { 0x094D6AD,  7,  3, 0x06508334, 0x001411A8 },  // lea rdx, [rip + 0x6508334]
    { 0x094DC95,  7,  3, 0x06507D4C, 0x001411A8 },  // lea rdx, [rip + 0x6507d4c]
    { 0x094DECF,  7,  3, 0x06507B0E, 0x001411A4 },  // lea rax, [rip + 0x6507b0e]
    { 0x094DF0F,  7,  3, 0x06507ACE, 0x001411A4 },  // lea rax, [rip + 0x6507ace]
    { 0x094EBC9,  7,  3, 0x06465C70, 0x00000000 },  // lea rcx, [rip + 0x6465c70]
    { 0x0951BB2,  7,  3, 0x06462C87, 0x00000000 },  // lea rcx, [rip + 0x6462c87]
    { 0x0953B67,  7,  3, 0x064819D2, 0x00040D00 },  // lea r8, [rip + 0x64819d2]
    { 0x0953B8C,  7,  3, 0x06501E55, 0x001411A8 },  // lea rdx, [rip + 0x6501e55]
    { 0x095C642,  7,  3, 0x06478EF7, 0x00040D00 },  // lea rax, [rip + 0x6478ef7]
    { 0x095C739,  7,  3, 0x06478E00, 0x00040D00 },  // lea rdx, [rip + 0x6478e00]
    { 0x095C7C5,  7,  3, 0x064F921C, 0x001411A8 },  // lea rcx, [rip + 0x64f921c]
    { 0x095C7EC,  7,  3, 0x0645804D, 0x00000000 },  // lea rcx, [rip + 0x645804d]
    { 0x095C9D4,  7,  3, 0x064F900D, 0x001411A8 },  // lea rax, [rip + 0x64f900d]
    { 0x095C9EB,  7,  3, 0x06478B4E, 0x00040D00 },  // lea r13, [rip + 0x6478b4e]
    { 0x095CA17,  7,  3, 0x06457E22, 0x00000000 },  // lea r12, [rip + 0x6457e22]
    { 0x095CBC9,  7,  3, 0x064F8DF0, 0x00141180 },  // lea rdx, [rip + 0x64f8df0]
    { 0x095DD30,  7,  3, 0x064F7C89, 0x00141180 },  // lea rax, [rip + 0x64f7c89]
    { 0x095DD5E,  7,  3, 0x06456ADB, 0x00000000 },  // lea rcx, [rip + 0x6456adb]
    { 0x095E030,  7,  3, 0x064F7989, 0x00141180 },  // lea rax, [rip + 0x64f7989]
    { 0x095E91E,  7,  3, 0x06476C1B, 0x00040D00 },  // lea r15, [rip + 0x6476c1b]
    { 0x095E9B4,  7,  3, 0x06476B85, 0x00040D00 },  // lea r8, [rip + 0x6476b85]
    { 0x095E9E3,  7,  3, 0x064F6FD6, 0x00141180 },  // lea rax, [rip + 0x64f6fd6]
    { 0x095F5BE,  7,  3, 0x0645527B, 0x00000000 },  // lea rcx, [rip + 0x645527b]
    { 0x095F61D,  7,  3, 0x064F6414, 0x001411F8 },  // lea rax, [rip + 0x64f6414]
    { 0x0960A64,  7,  3, 0x06453DD5, 0x00000000 },  // lea r9, [rip + 0x6453dd5]
    { 0x0960AC9,  6,  2, 0x06453D71, 0x00000000 },  // cmp eax, dword ptr [rip + 0x6453d71]
    { 0x0960B0A,  7,  3, 0x06453D2F, 0x00000000 },  // lea r9, [rip + 0x6453d2f]
    { 0x0960B76,  7,  3, 0x064749C3, 0x00040D00 },  // lea r9, [rip + 0x64749c3]
    { 0x0960BDA,  7,  3, 0x0647495F, 0x00040D00 },  // lea r9, [rip + 0x647495f]
    { 0x0960DCC,  7,  3, 0x06453A6D, 0x00000000 },  // cmp r14d, dword ptr [rip + 0x6453a6d]
    { 0x0960FB8,  7,  3, 0x06453881, 0x00000000 },  // lea rsi, [rip + 0x6453881]
    { 0x09610C8,  7,  3, 0x06453771, 0x00000000 },  // lea rsi, [rip + 0x6453771]
    { 0x096B19E,  7,  3, 0x0646A39B, 0x00040D00 },  // lea rcx, [rip + 0x646a39b]
    { 0x096B1AF,  7,  3, 0x0644968A, 0x00000000 },  // lea rdx, [rip + 0x644968a]
    { 0x096B2DA,  6,  2, 0x06449564, 0x00000004 },  // sub eax, dword ptr [rip + 0x6449564]
    { 0x096B9D0,  7,  3, 0x06448E69, 0x00000000 },  // lea rax, [rip + 0x6448e69]
    { 0x096BBC6,  7,  3, 0x06448C73, 0x00000000 },  // lea rdi, [rip + 0x6448c73]
    { 0x096BD45,  7,  3, 0x064697F4, 0x00040D00 },  // lea r8, [rip + 0x64697f4]
    { 0x096C255,  7,  3, 0x064692E4, 0x00040D00 },  // lea rdx, [rip + 0x64692e4]
    { 0x096C458,  6,  2, 0x064483E6, 0x00000004 },  // sub eax, dword ptr [rip + 0x64483e6]
    { 0x096C623,  7,  3, 0x06448216, 0x00000000 },  // lea r11, [rip + 0x6448216]
    { 0x096C963,  7,  3, 0x06447ED6, 0x00000000 },  // lea r11, [rip + 0x6447ed6]
    { 0x096CC00,  7,  3, 0x06447C39, 0x00000000 },  // lea r11, [rip + 0x6447c39]
    { 0x096CF13,  7,  3, 0x06447926, 0x00000000 },  // lea r11, [rip + 0x6447926]
    { 0x096D087,  7,  3, 0x064477B2, 0x00000000 },  // lea rdx, [rip + 0x64477b2]
    { 0x096D718,  7,  3, 0x06447121, 0x00000000 },  // lea r8, [rip + 0x6447121]
    { 0x096D726,  7,  3, 0x06467E13, 0x00040D00 },  // lea rcx, [rip + 0x6467e13]
    { 0x096D8A5,  6,  2, 0x06446F99, 0x00000004 },  // sub eax, dword ptr [rip + 0x6446f99]
    { 0x096DA4C,  7,  3, 0x06467AED, 0x00040D00 },  // lea rcx, [rip + 0x6467aed]
    { 0x096E9B0,  7,  3, 0x06445E89, 0x00000000 },  // lea r14, [rip + 0x6445e89]
    { 0x096F122,  7,  3, 0x064E6837, 0x00141120 },  // cmp dword ptr [rip + 0x64e6837], r15d
    { 0x096F129,  7,  3, 0x06445710, 0x00000000 },  // lea r13, [rip + 0x6445710]
    { 0x096F139,  7,  3, 0x06466400, 0x00040D00 },  // lea r13, [rip + 0x6466400]
    { 0x096F140,  7,  3, 0x064456F9, 0x00000000 },  // lea r12, [rip + 0x64456f9]
    { 0x096F150,  7,  3, 0x064E67F9, 0x00141110 },  // mov rax, qword ptr [rip + 0x64e67f9]
    { 0x096F343,  7,  3, 0x064E6616, 0x00141120 },  // cmp r14d, dword ptr [rip + 0x64e6616]
    { 0x096F357,  7,  3, 0x064454E2, 0x00000000 },  // lea r13, [rip + 0x64454e2]
    { 0x0970FAC,  7,  3, 0x0644388D, 0x00000000 },  // lea rcx, [rip + 0x644388d]
    { 0x0972591, 11,  3, 0x064422A4, 0x00000000 },  // mov qword ptr [rip + 0x64422a4], 1
    { 0x09725A2,  6,  2, 0x06462318, 0x00040080 },  // mov dword ptr [rip + 0x6462318], esi
    { 0x09725A8,  7,  3, 0x06462F91, 0x00040D00 },  // lea rcx, [rip + 0x6462f91]
    { 0x09725B6,  7,  3, 0x06442303, 0x00000080 },  // lea rcx, [rip + 0x6442303]
    { 0x09725C8,  7,  3, 0x06462719, 0x000404A8 },  // lea rax, [rip + 0x6462719]
    { 0x09725CF,  6,  2, 0x064E33A3, 0x00141138 },  // mov dword ptr [rip + 0x64e33a3], esi
    { 0x09725D8,  6,  2, 0x064E33B2, 0x00141150 },  // mov dword ptr [rip + 0x64e33b2], esi
    { 0x09725DE,  6,  2, 0x064E337C, 0x00141120 },  // mov dword ptr [rip + 0x64e337c], esi
    { 0x0972FF9,  7,  3, 0x06462540, 0x00040D00 },  // lea rcx, [rip + 0x6462540]
    { 0x097300A,  7,  3, 0x064E29AF, 0x00141180 },  // lea rcx, [rip + 0x64e29af]
    { 0x097304C, 10,  2, 0x064417EA, 0x00000000 },  // mov dword ptr [rip + 0x64417ea], 0xb
    { 0x0973783,  7,  3, 0x064410B6, 0x00000000 },  // lea rcx, [rip + 0x64410b6]
    { 0x0973A97,  7,  3, 0x06440DA2, 0x00000000 },  // lea rcx, [rip + 0x6440da2]
    { 0x0973AA6,  7,  3, 0x06461A93, 0x00040D00 },  // lea rax, [rip + 0x6461a93]
    { 0x0973ACE,  7,  3, 0x064E1EEB, 0x00141180 },  // lea rax, [rip + 0x64e1eeb]
    { 0x0973E74,  7,  3, 0x064409C5, 0x00000000 },  // lea r10, [rip + 0x64409c5]
    { 0x0F9A08A,  7,  3, 0x05EBB8EF, 0x00141140 },  // mov rcx, qword ptr [rip + 0x5ebb8ef]
    { 0x0F9A096,  7,  3, 0x05EBB8CB, 0x00141128 },  // mov rcx, qword ptr [rip + 0x5ebb8cb]
    { 0x0F9A0A2, 10,  2, 0x05EBB8AC, 0x00141118 },  // cmp dword ptr [rip + 0x5ebb8ac], 0x200
    { 0x0F9A0AE,  7,  3, 0x05EBB89B, 0x00141110 },  // mov rcx, qword ptr [rip + 0x5ebb89b]
    { 0x0F9A0BF,  7,  3, 0x05E3B88A, 0x00041110 },  // lea rbx, [rip + 0x5e3b88a]
};

// The four size/limit immediates that define the handle space itself.
static const Edit kImm[] = {
    { 0x0941452,  6,  2, 0x00008000, 0x0000FFFF },  // AddDynamicResource: gate cmp ecx,0x8000
    { 0x094145D,  5,  1, 0x00008000, 0x0000FFFF },  // AddDynamicResource: mov edi,0x8000 origin
    { 0x0942371,  6,  2, 0x00008000, 0x0000FFFF },  // AddStaticResource: gate cmp ecx,0x8000 -- the combined-count cap that was still 32768
    { 0x0952D07,  8,  4, 0x00008000, 0x00010000 },  // heap 0x14f3ee6c0 RTV: NumDescriptors -- the heap CreateRenderTargetView faulted on
    { 0x0952D66,  8,  4, 0x00008000, 0x00010000 },  // heap 0x14f3ee660 CBV_SRV_UAV: NumDescriptors
    { 0x0952D8D,  8,  4, 0x00008000, 0x00010000 },  // heap 0x14f3ee680 CBV_SRV_UAV: NumDescriptors
    { 0x0952DDB,  8,  4, 0x00008000, 0x00010000 },  // heap 0x14f3ee640 CBV_SRV_UAV: NumDescriptors
    { 0x0960C36,  5,  1, 0x00002058, 0x00004058 },  // 0x140960c20: __chkstk frame size -- also sets the memset length via lea edx,[rax-0x58]
    { 0x0960C5F,  8,  4, 0x00002098, 0x00004098 },  // 0x140960c20: rsp+0x2098 local/arg above the bitmap
    { 0x0960C6D,  8,  4, 0x00002098, 0x00004098 },  // 0x140960c20: rsp+0x2098 local/arg above the bitmap
    { 0x0960C7C,  8,  4, 0x00002050, 0x00004050 },  // 0x140960c20: rsp+0x2050 local/arg above the bitmap
    { 0x0960C88,  8,  4, 0x00002048, 0x00004048 },  // 0x140960c20: rsp+0x2048 local/arg above the bitmap
    { 0x0960C97,  8,  4, 0x00002040, 0x00004040 },  // 0x140960c20: rsp+0x2040 local/arg above the bitmap
    { 0x0960CA6,  8,  4, 0x00002038, 0x00004038 },  // 0x140960c20: rsp+0x2038 local/arg above the bitmap
    { 0x0960CC0,  7,  3, 0x000020A0, 0x000040A0 },  // 0x140960c20: rsp+0x20a0 local/arg above the bitmap
    { 0x0960CD0,  7,  3, 0x000020A8, 0x000040A8 },  // 0x140960c20: rsp+0x20a8 local/arg above the bitmap
    { 0x0960D24,  8,  4, 0x00002088, 0x00004088 },  // 0x140960c20: rsp+0x2088 local/arg above the bitmap
    { 0x0960D93,  8,  4, 0x00002090, 0x00004090 },  // 0x140960c20: rsp+0x2090 local/arg above the bitmap
    { 0x0960E66,  8,  4, 0x00002080, 0x00004080 },  // 0x140960c20: rsp+0x2080 local/arg above the bitmap
    { 0x0960EA1,  8,  4, 0x00002090, 0x00004090 },  // 0x140960c20: rsp+0x2090 local/arg above the bitmap
    { 0x0960EE3,  8,  4, 0x00002090, 0x00004090 },  // 0x140960c20: rsp+0x2090 local/arg above the bitmap
    { 0x0960EEB,  8,  4, 0x00002080, 0x00004080 },  // 0x140960c20: rsp+0x2080 local/arg above the bitmap
    { 0x0960EFD,  8,  4, 0x00002090, 0x00004090 },  // 0x140960c20: rsp+0x2090 local/arg above the bitmap
    { 0x0960F10,  8,  4, 0x00002088, 0x00004088 },  // 0x140960c20: rsp+0x2088 local/arg above the bitmap
    { 0x0960F2B,  8,  4, 0x00002098, 0x00004098 },  // 0x140960c20: rsp+0x2098 local/arg above the bitmap
    { 0x0960F50,  8,  4, 0x00002038, 0x00004038 },  // 0x140960c20: rsp+0x2038 local/arg above the bitmap
    { 0x0960F58,  8,  4, 0x00002040, 0x00004040 },  // 0x140960c20: rsp+0x2040 local/arg above the bitmap
    { 0x0960F60,  8,  4, 0x00002048, 0x00004048 },  // 0x140960c20: rsp+0x2048 local/arg above the bitmap
    { 0x0960F68,  8,  4, 0x00002050, 0x00004050 },  // 0x140960c20: rsp+0x2050 local/arg above the bitmap
    { 0x0960F70,  7,  3, 0x00002058, 0x00004058 },  // 0x140960c20: epilogue add rsp
    { 0x096B2D1,  5,  1, 0x00008000, 0x0000FFFF },  // 0x14096b180: 0x8000 - dynamic, capacity remaining
    { 0x096C44F,  5,  1, 0x00008000, 0x0000FFFF },  // 0x14096c1d0: 0x8000 - dynamic, capacity remaining
    { 0x096D89B,  5,  1, 0x00008000, 0x0000FFFF },  // 0x14096d6f0: 0x8000 - dynamic, capacity remaining
    { 0x097259C,  6,  2, 0x00080000, 0x00100000 },  // reset 0x140972521: zero len, main array +0x20d00
    { 0x09725BD,  6,  2, 0x00020000, 0x00040000 },  // reset 0x140972521: zero len, refcounts +0x80
    { 0x0972FF4,  5,  1, 0x00080000, 0x00100000 },  // clear 0x140972ff0: zero len, main array +0x20d00
    { 0x0973005,  5,  1, 0x00600000, 0x00C00000 },  // clear 0x140972ff0: zero len, records +0xa1180 -- the one that overran and crashed startup
    { 0x0974F33,  6,  2, 0x00080000, 0x00100000 },  // ctor 0x140974ef0: zero len, main array [rbx+0x20d00]
    { 0x0974FA5,  6,  2, 0x00020000, 0x00040000 },  // ctor 0x140974ef0: zero len, refcounts [rbx+0x80]
};

// Image-relative: [module_base + index*scale + <RVA>]. MSVC hoists the
// module base into a register and addresses globals off it. newv is an
// OFFSET into the object; the installer computes the displacement as
// (block + offset) - module_base, which is why these cannot be a plain
// disp edit like kDisp.
static const Edit kImgRel[] = {
    { 0x0947E3C,  8,  4, 0x06E559DC, 0x0014119C },  // mov eax, dword ptr [rdx + r9 + 0x6e559dc]
    { 0x0947E6F,  8,  4, 0x06E559DC, 0x0014119C },  // mov eax, dword ptr [rcx + r9 + 0x6e559dc]
    { 0x095E074,  8,  4, 0x06DD5540, 0x00040D00 },  // mov rdx, qword ptr [r14 + rax*8 + 0x6dd5540]
    { 0x095E096,  8,  4, 0x06E55A58, 0x00141218 },  // movsxd rbx, dword ptr [rax + r14 + 0x6e55a58]
    { 0x095FB6D,  8,  4, 0x06DD5540, 0x00040D00 },  // mov rdx, qword ptr [r9 + rdx*8 + 0x6dd5540]
    { 0x095FBCC,  8,  4, 0x06E559C4, 0x00141184 },  // mov eax, dword ptr [rcx + r9 + 0x6e559c4]
    { 0x095FBD9,  9,  5, 0x06E559C8, 0x00141188 },  // movzx eax, word ptr [rcx + r9 + 0x6e559c8]
    { 0x095FBE7,  9,  5, 0x06E559C1, 0x00141181 },  // movzx eax, byte ptr [rcx + r9 + 0x6e559c1]
    { 0x095FBF4,  9,  5, 0x06E559CC, 0x0014118C },  // movzx eax, word ptr [rcx + r9 + 0x6e559cc]
    { 0x095FD40,  8,  4, 0x06E55A58, 0x00141218 },  // mov eax, dword ptr [rcx + r9 + 0x6e55a58]
    { 0x09600D3,  8,  4, 0x06DD5540, 0x00040D00 },  // mov rbx, qword ptr [rax + rbx + 0x6dd5540]
    { 0x09601C5,  8,  4, 0x06DD5540, 0x00040D00 },  // mov rdx, qword ptr [rdi + rdx*8 + 0x6dd5540]
    { 0x0960DD3,  8,  4, 0x06DD5540, 0x00040D00 },  // mov r10, qword ptr [rdx + rax*8 + 0x6dd5540]
    { 0x0960DED,  8,  3, 0x06DD554C, 0x00040D0C },  // test byte ptr [rdx + rax*8 + 0x6dd554c], 1
    { 0x096BD1C,  7,  3, 0x06E559C0, 0x00141180 },  // lea r14, [r10 + 0x6e559c0]
    { 0x096BD23,  7,  3, 0x06E559E8, 0x001411A8 },  // lea rbx, [r10 + 0x6e559e8]
    { 0x096BD2D,  7,  3, 0x06E559C0, 0x00141180 },  // lea rdi, [r10 + 0x6e559c0]
    { 0x096BD39,  7,  3, 0x06E559E8, 0x001411A8 },  // lea r11, [r10 + 0x6e559e8]
    { 0x096BD92, 12,  4, 0x06E559E4, 0x001411A4 },  // mov dword ptr [rcx + r10 + 0x6e559e4], 0
    { 0x096C26A,  7,  3, 0x06E559E8, 0x001411A8 },  // lea r13, [r9 + 0x6e559e8]
    { 0x096C28A,  8,  4, 0x06E559E4, 0x001411A4 },  // mov dword ptr [rdx + r9 + 0x6e559e4], r8d
    { 0x096C2EC,  7,  3, 0x06E559C0, 0x00141180 },  // lea r12, [r9 + 0x6e559c0]
    { 0x096D171,  7,  3, 0x06E559E8, 0x001411A8 },  // lea rsi, [r8 + 0x6e559e8]
    { 0x096D195,  7,  3, 0x06E55A58, 0x00141218 },  // lea r13, [r8 + 0x6e55a58]
    { 0x096D21F,  9,  4, 0x06DD554C, 0x00040D0C },  // or dword ptr [r13 + rdi*8 + 0x6dd554c], 1
    { 0x096D228,  8,  4, 0x06DD5540, 0x00040D00 },  // mov qword ptr [r13 + rdi*8 + 0x6dd5540], rax
    { 0x096D236,  8,  4, 0x06DD5548, 0x00040D08 },  // mov dword ptr [r13 + rdi*8 + 0x6dd5548], eax
    { 0x096D24B,  7,  3, 0x06E559C0, 0x00141180 },  // lea r10, [r13 + 0x6e559c0]
    { 0x096DA74,  7,  3, 0x06E559E8, 0x001411A8 },  // lea rbp, [r9 + 0x6e559e8]
    { 0x096DA81,  8,  4, 0x06E559E4, 0x001411A4 },  // mov dword ptr [rdx + r9 + 0x6e559e4], r13d
    { 0x096DAE5,  7,  3, 0x06E559C0, 0x00141180 },  // lea rbx, [r9 + 0x6e559c0]
};

// Unwind metadata in .xdata for the one function whose STACK FRAME grows
// (0x140960c20, the 2-bits-per-handle bitmap). The frame size and the
// register-save slots are encoded there as 2-byte fields scaled by 8;
// without these the unwinder restores rsp and the non-volatiles from the
// old offsets and any exception unwinding through the function corrupts.
// These are NOT in .text, so they need their own VirtualProtect.
struct Unwind { uint32_t rva; uint16_t oldv; uint16_t newv; };

static const Unwind kUnwind[] = {
    { 0x11EA846, 0x040B, 0x080B },  // primary 0x11ea840: UWOP_ALLOC_LARGE 0x2058 -> 0x4058
    { 0x11EA856, 0x0407, 0x0807 },  // chained 0x11ea850: UWOP_SAVE_NONVOL r14 0x2038 -> 0x4038
    { 0x11EA85A, 0x0408, 0x0808 },  // chained 0x11ea850: UWOP_SAVE_NONVOL rdi 0x2040 -> 0x4040
    { 0x11EA85E, 0x0409, 0x0809 },  // chained 0x11ea850: UWOP_SAVE_NONVOL rsi 0x2048 -> 0x4048
    { 0x11EA862, 0x040A, 0x080A },  // chained 0x11ea850: UWOP_SAVE_NONVOL rbx 0x2050 -> 0x4050
};

static const int kNDisp = 140;
static const int kNRip  = 105;
static const int kNImm  = 39;
static const int kNImgRel = 31;
static const int kNUnwind = 5;

}  // namespace Widen
