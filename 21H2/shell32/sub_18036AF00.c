/*
 * XREFs of sub_18036AF00 @ 0x18036AF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18036AEB8 @ 0x18036AEB8 (sub_18036AEB8.c)
 */

__int64 __fastcall sub_18036AF00(__int64 a1, int a2, __int64 a3)
{
  int v5; // eax
  int v6; // r11d

  v5 = sub_18036AEB8(a2);
  *(_DWORD *)(a1 + 12) = v5;
  *(_DWORD *)(a1 + 16) = v6;
  if ( v5 == -1 )
    return 2147942487LL;
  else
    return sub_180092E30((_WORD *)(a1 + 20), 260LL, a3);
}
