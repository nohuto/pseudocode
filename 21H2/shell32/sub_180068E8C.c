/*
 * XREFs of sub_180068E8C @ 0x180068E8C
 * Callers:
 *     sub_1800CB020 @ 0x1800CB020 (sub_1800CB020.c)
 *     sub_180209280 @ 0x180209280 (sub_180209280.c)
 * Callees:
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 */

__int64 __fastcall sub_180068E8C(__int64 a1, char a2)
{
  int v2; // edi

  *(_DWORD *)(a1 + 904) = 0;
  v2 = 1;
  if ( (a2 & 1) != 0 )
  {
    v2 = sub_1800CE3CC((IUnknown *)a1);
    if ( v2 >= 0 && (*(_DWORD *)(a1 + 436) || *(_DWORD *)(a1 + 440)) )
      PostMessageW(*(HWND *)(a1 + 632), 0x4A1u, 0LL, 0LL);
  }
  return (unsigned int)v2;
}
