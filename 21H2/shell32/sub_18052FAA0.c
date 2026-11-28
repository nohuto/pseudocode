/*
 * XREFs of sub_18052FAA0 @ 0x18052FAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     SHGetStockIconInfo @ 0x1800EFB20 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18052FAA0(__int64 a1, __int64 a2, SHSTOCKICONID a3)
{
  int v5; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v5 = sub_180092E30((_WORD *)(a1 + 12), 260LL, a2);
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 1052) = a3;
  }
  else
  {
    memset(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v5 = SHGetStockIconInfo(a3, 0, &psii);
    if ( v5 >= 0 )
    {
      v5 = sub_180092E30((_WORD *)(a1 + 12), 260LL, (__int64)psii.szPath);
      if ( v5 >= 0 )
        *(_DWORD *)(a1 + 1052) = psii.iIcon;
    }
  }
  return (unsigned int)v5;
}
