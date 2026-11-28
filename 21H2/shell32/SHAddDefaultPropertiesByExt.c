/*
 * XREFs of SHAddDefaultPropertiesByExt @ 0x1800E55E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E568C @ 0x1800E568C (sub_1800E568C.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     SHELL32_778 @ 0x1800E6170 (SHELL32_778.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __stdcall SHAddDefaultPropertiesByExt(PCWSTR pszExt, IPropertyStore *pPropStore)
{
  HRESULT v3; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v3 = SHELL32_778(pszExt, &unk_180626178, &stru_1806180F8, &v7);
  if ( v3 >= 0 )
  {
    v3 = sub_1800E6030(v7, &hMem, &v5);
    if ( v3 >= 0 )
    {
      v3 = sub_1800E568C(hMem, v5, pPropStore, 0LL);
      LocalFree(hMem);
    }
  }
  sub_1800056F0(&v7);
  return v3;
}
