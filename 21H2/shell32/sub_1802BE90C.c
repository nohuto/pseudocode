/*
 * XREFs of sub_1802BE90C @ 0x1802BE90C
 * Callers:
 *     sub_1802BE54C @ 0x1802BE54C (sub_1802BE54C.c)
 * Callees:
 *     sub_180053CF4 @ 0x180053CF4 (sub_180053CF4.c)
 *     sub_1802BE7E8 @ 0x1802BE7E8 (sub_1802BE7E8.c)
 */

__int64 __fastcall sub_1802BE90C(__int64 a1)
{
  __int64 result; // rax

  sub_1802BE7E8(a1);
  *(_QWORD *)a1 = &off_1805CA0F8;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 8) = off_1805CA198;
  *(_QWORD *)(a1 + 16) = off_1805CA1B8;
  *(_QWORD *)(a1 + 24) = off_1805CA1F8;
  *(_QWORD *)(a1 + 32) = off_1805CA238;
  *(_QWORD *)(a1 + 40) = off_1805CA258;
  *(_QWORD *)(a1 + 96) = off_1805CA280;
  *(_QWORD *)(a1 + 104) = off_1805C9F98;
  *(_QWORD *)(a1 + 112) = off_1805C9FD8;
  *(_QWORD *)(a1 + 120) = off_1805CA018;
  *(_QWORD *)(a1 + 128) = off_1805CA058;
  *(_QWORD *)(a1 + 136) = off_1805CA090;
  *(_QWORD *)(a1 + 144) = off_1805CA0B0;
  *(_QWORD *)(a1 + 200) = 0LL;
  sub_180053CF4((RTL_SRWLOCK *)(a1 + 208));
  result = a1;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  return result;
}
