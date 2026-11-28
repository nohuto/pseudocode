/*
 * XREFs of ?GetBitmapForCachedStockIcon@@YGJW4SHSTOCKICONID@@ABUtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C30AF6
 * Callers:
 *     ?InitializeNoAssocIconValue@@YGJPAPAVValue@DirectUI@@@Z @ 0x69C3142B (-InitializeNoAssocIconValue@@YGJPAPAVValue@DirectUI@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z @ 0x6991F9EC (-GetShellIconLocation@@YGJW4SHSTOCKICONID@@PAU_SHSTOCKICONINFO@@@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge GetBitmapForCachedStockIcon@<eax>(
        LONG *a1@<edx>,
        const WCHAR *a2@<ebx>,
        _DWORD *a3,
        const struct tagSIZE *a4,
        HBITMAP *a5)
{
  int result; // eax
  unsigned int CachedImageIndexW; // eax
  int v8; // ecx
  size_t v9; // [esp-4h] [ebp-22Ch]
  _DWORD StackCookie[4]; // [esp+8h] [ebp-220h] BYREF
  WCHAR pszIconPath[262]; // [esp+18h] [ebp-210h] BYREF

  LODWORD(v9) = 532;
  *a3 = 0;
  memset(&StackCookie[1], 0, v9);
  StackCookie[0] = 536;
  result = GetShellIconLocation((int)StackCookie, 0, a2);
  if ( result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, StackCookie[3], 0);
    if ( CachedImageIndexW == -1 )
      return -2147467259;
    else
      return CreateBitmapFromIcon(0, CachedImageIndexW, v8, a1, a3);
  }
  return result;
}
