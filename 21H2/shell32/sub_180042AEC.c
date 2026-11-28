/*
 * XREFs of sub_180042AEC @ 0x180042AEC
 * Callers:
 *     sub_1800283A0 @ 0x1800283A0 (sub_1800283A0.c)
 *     sub_180028714 @ 0x180028714 (sub_180028714.c)
 *     sub_180041768 @ 0x180041768 (sub_180041768.c)
 *     sub_180041E3C @ 0x180041E3C (sub_180041E3C.c)
 *     sub_1801DD634 @ 0x1801DD634 (sub_1801DD634.c)
 *     sub_1801DDB4C @ 0x1801DDB4C (sub_1801DDB4C.c)
 *     sub_180259B60 @ 0x180259B60 (sub_180259B60.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802BA5B4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1804234F0 @ 0x1804234F0 (sub_1804234F0.c)
 *     sub_180467630 @ 0x180467630 (sub_180467630.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_1804E5BE4 @ 0x1804E5BE4 (sub_1804E5BE4.c)
 *     sub_1804E9074 @ 0x1804E9074 (sub_1804E9074.c)
 * Callees:
 *     sub_180056AEC @ 0x180056AEC (sub_180056AEC.c)
 */

void __fastcall sub_180042AEC(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_180056AEC(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
