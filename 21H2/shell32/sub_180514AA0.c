/*
 * XREFs of sub_180514AA0 @ 0x180514AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_18051360C @ 0x18051360C (sub_18051360C.c)
 */

__int64 __fastcall sub_180514AA0(__int64 a1, unsigned int a2)
{
  HRESULT v3; // ebx
  _OWORD *v4; // rax
  _OWORD *v5; // rdi
  IUnknown *v6; // rcx
  HWND hwndOwner; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a2 <= 1 )
  {
    v3 = -2147024882;
    v4 = sub_1800B8AC0(0x10uLL);
    v5 = v4;
    if ( v4 )
      *v4 = 0LL;
    else
      v5 = 0LL;
    if ( v5 )
    {
      v6 = *(IUnknown **)(a1 + 72);
      *((_DWORD *)v5 + 2) = *(_DWORD *)(a1 + 56);
      v3 = SHGetIDListFromObject(v6, (LPITEMIDLIST *)v5);
      if ( v3 >= 0 )
      {
        if ( SHCreateThread(sub_180514E00, v5, 8u, 0LL) )
          return 0;
        v3 = sub_1800B4744();
        if ( v3 >= 0 )
          return (unsigned int)v3;
      }
      sub_18051360C((LPVOID *)v5);
    }
  }
  else if ( a2 == 2 )
  {
    sub_180064F90(*(IUnknown **)(a1 + 24), &hwndOwner);
    return (unsigned int)SHShowManageLibraryUI_0(*(IShellItem **)(a1 + 72), hwndOwner, 0LL, 0LL, LMD_DEFAULT);
  }
  return (unsigned int)v3;
}
