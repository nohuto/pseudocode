/*
 * XREFs of sub_18005CB70 @ 0x18005CB70
 * Callers:
 *     sub_18007F944 @ 0x18007F944 (sub_18007F944.c)
 *     sub_1800BD11C @ 0x1800BD11C (sub_1800BD11C.c)
 *     sub_180253F10 @ 0x180253F10 (sub_180253F10.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_18005CBD4 @ 0x18005CBD4 (sub_18005CBD4.c)
 */

__int64 __fastcall sub_18005CB70(__int64 a1, int a2, const void *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)sub_18005CBD4(a1, a3) )
    LOBYTE(v6) = (unsigned int)sub_180043CB0(a1, a2, a3) != -1;
  return v6;
}
