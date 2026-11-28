/*
 * XREFs of sub_18005FB44 @ 0x18005FB44
 * Callers:
 *     sub_18005FAE8 @ 0x18005FAE8 (sub_18005FAE8.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1802227D4 @ 0x1802227D4 (sub_1802227D4.c)
 * Callees:
 *     sub_18005FBDC @ 0x18005FBDC (sub_18005FBDC.c)
 *     sub_18005FCA4 @ 0x18005FCA4 (sub_18005FCA4.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 */

__int64 __fastcall sub_18005FB44(IUnknown *punkSite, __int16 a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( !HIDWORD(punkSite[126].lpVtbl) && ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    HIDWORD(punkSite[126].lpVtbl) = 1;
    v4 = 0;
    if ( (a2 & 2) != 0 )
      sub_18005FCA4();
    if ( (a2 & 0x100) != 0 )
      sub_1800BE110(punkSite, 198LL, 0LL);
    if ( (a2 & 1) != 0 && (sub_1800769C8(punkSite[163].lpVtbl) & 0x80000) == 0 || (a2 & 0x20) != 0 )
      v4 = sub_18005FBDC(punkSite);
    HIDWORD(punkSite[126].lpVtbl) = 0;
  }
  return v4;
}
