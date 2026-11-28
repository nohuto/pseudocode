/*
 * XREFs of sub_1804579B0 @ 0x1804579B0
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 */

__int64 __fastcall sub_1804579B0(__int64 a1, char *Src, IUnknown *punk, IUnknown *a4, IUnknown *punka, IUnknown *a6)
{
  __int64 result; // rax

  IUnknown_Set((IUnknown **)(a1 + 64), punk);
  IUnknown_Set((IUnknown **)(a1 + 72), a4);
  IUnknown_Set((IUnknown **)(a1 + 80), punka);
  IUnknown_Set((IUnknown **)(a1 + 88), a6);
  result = sub_1800358A8(Src, (_QWORD *)a1);
  if ( (int)result >= 0 )
    return sub_1804582B0(a1);
  return result;
}
