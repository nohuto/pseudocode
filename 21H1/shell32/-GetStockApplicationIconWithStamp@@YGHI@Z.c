/*
 * XREFs of ?GetStockApplicationIconWithStamp@@YGHI@Z @ 0x69A73444
 * Callers:
 *     ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430 (-GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __usercall GetStockApplicationIconWithStamp@<eax>(UINT a1@<ecx>, const WCHAR *a2@<ebx>)
{
  int v3; // esi
  size_t v5; // [esp-4h] [ebp-22Ch]
  _DWORD v6[4]; // [esp+8h] [ebp-220h] BYREF
  WCHAR pszIconPath[262]; // [esp+18h] [ebp-210h] BYREF

  LODWORD(v5) = 532;
  v3 = -1;
  memset(&v6[1], 0, v5);
  v6[0] = 536;
  if ( GetShellIconLocation((int)v6, 2u, a2) >= 0 )
    return Shell_GetCachedImageIndexW(pszIconPath, v6[3], a1);
  return v3;
}
