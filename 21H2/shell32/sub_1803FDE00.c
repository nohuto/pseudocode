/*
 * XREFs of sub_1803FDE00 @ 0x1803FDE00
 * Callers:
 *     sub_1803FCA20 @ 0x1803FCA20 (sub_1803FCA20.c)
 * Callees:
 *     sub_180291214 @ 0x180291214 (sub_180291214.c)
 */

__int64 __fastcall sub_1803FDE00(__int64 a1)
{
  __int64 result; // rax

  sub_180291214(a1);
  *(_QWORD *)a1 = &off_1805E70F8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805D9168;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 96));
  *(_WORD *)(a1 + 108) = 0;
  result = a1;
  *(_BYTE *)(a1 + 110) = 0;
  return result;
}
