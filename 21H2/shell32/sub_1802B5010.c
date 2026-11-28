/*
 * XREFs of sub_1802B5010 @ 0x1802B5010
 * Callers:
 *     sub_1801571E0 @ 0x1801571E0 (sub_1801571E0.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802B5010(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805DA258;
    *((_QWORD *)lpMem + 1) = off_1805DA238;
    sub_18002BDEC((void **)lpMem + 3);
    sub_18011498C(lpMem);
  }
  return v2;
}
