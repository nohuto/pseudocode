/*
 * XREFs of sub_180056954 @ 0x180056954
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180056480 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_1800567D4 @ 0x1800567D4 (sub_1800567D4.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180056954(__int64 a1, IShellFolder *a2, _DWORD *a3)
{
  IUnknown *v4; // rcx
  int v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = *(IUnknown **)(a1 + 120);
  v7 = -2147467259;
  if ( v4 )
  {
    v7 = SHGetIDListFromObject(v4, &ppidl);
    if ( v7 >= 0 )
    {
      if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(a1 + 80)) )
        v7 = sub_1800567D4((_DWORD *)a1, a2, *(_QWORD *)(a1 + 120), a3);
      else
        v7 = -2147467259;
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v7;
}
