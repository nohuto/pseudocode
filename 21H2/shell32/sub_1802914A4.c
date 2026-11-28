/*
 * XREFs of sub_1802914A4 @ 0x1802914A4
 * Callers:
 *     sub_180296840 @ 0x180296840 (sub_180296840.c)
 * Callees:
 *     sub_18029115C @ 0x18029115C (sub_18029115C.c)
 */

__int64 __fastcall sub_1802914A4(__int64 a1)
{
  __int64 result; // rax

  sub_18029115C(a1);
  *(_QWORD *)a1 = &off_1805D97A8;
  *(_QWORD *)(a1 + 8) = off_1805D9870;
  *(_QWORD *)(a1 + 16) = off_1805D9850;
  *(_QWORD *)(a1 + 24) = off_1805D98D8;
  *(_QWORD *)(a1 + 32) = off_1805D98A8;
  *(_QWORD *)(a1 + 40) = off_1805D96D8;
  *(_QWORD *)(a1 + 48) = off_1805D96B0;
  *(_QWORD *)(a1 + 80) = off_1805D96F8;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
