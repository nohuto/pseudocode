/*
 * XREFs of sub_18005F150 @ 0x18005F150
 * Callers:
 *     sub_180035570 @ 0x180035570 (sub_180035570.c)
 *     sub_1800F74A0 @ 0x1800F74A0 (sub_1800F74A0.c)
 *     sub_1802F04A0 @ 0x1802F04A0 (sub_1802F04A0.c)
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_180385AE0 @ 0x180385AE0 (sub_180385AE0.c)
 *     sub_180388D88 @ 0x180388D88 (sub_180388D88.c)
 *     sub_180533EE8 @ 0x180533EE8 (sub_180533EE8.c)
 *     sub_18053BAD0 @ 0x18053BAD0 (sub_18053BAD0.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 */

__int64 __fastcall sub_18005F150(LPVOID pv, LPVOID a2, _QWORD *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 )
  {
    if ( pv )
    {
      v3 = sub_18008A634(pv, a2, a3);
      CoTaskMemFree(pv);
      CoTaskMemFree(a2);
      return v3;
    }
  }
  else if ( pv )
  {
    *a3 = pv;
    return v3;
  }
  if ( a2 )
    *a3 = a2;
  else
    return (unsigned int)-2147024809;
  return v3;
}
