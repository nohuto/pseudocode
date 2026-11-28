/*
 * XREFs of sub_180386090 @ 0x180386090
 * Callers:
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180387774 @ 0x180387774 (sub_180387774.c)
 * Callees:
 *     sub_1803860CC @ 0x1803860CC (sub_1803860CC.c)
 *     sub_180387FCC @ 0x180387FCC (sub_180387FCC.c)
 */

__int64 __fastcall sub_180386090(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  __int64 result; // rax

  v2 = a1;
  result = sub_180387FCC(a1, *a2);
  if ( (_DWORD)result )
    return sub_1803860CC(v2);
  return result;
}
