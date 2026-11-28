/*
 * XREFs of ?_SelectAndPostProcess@CNewMenu@@AAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HPAUINewObjectHandler@@@Z @ 0x69C7C222
 * Callers:
 *     ?PostNewItem@CNewMenu@@UAGJKPAUIShellItem@@PBG1KJ0@Z @ 0x69C78030 (-PostNewItem@CNewMenu@@UAGJKPAUIShellItem@@PBG1KJ0@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A1B8 (-_CreateFromStorage@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 */

int __thiscall CNewMenu::_SelectAndPostProcess(
        IUnknown **this,
        HWND a2,
        const ITEMIDLIST *pidl,
        int a4,
        struct INewObjectHandler *a5)
{
  int v6; // ebx
  void *v7; // ecx
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-8h] BYREF

  ppv = this;
  SHChangeNotify(0, 0x1000u, 0, 0);
  ppvOut = 0;
  if ( IUnknown_QueryService(this[2], &IID_INewMenuClient, &_GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, const ITEMIDLIST *, _DWORD))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      pidl,
      0);
  if ( a5 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, struct INewObjectHandler *, HWND, _DWORD, const ITEMIDLIST *))(*(_DWORD *)a5 + 12))(
           *(_DWORD *)(*(_DWORD *)a5 + 12),
           a5,
           a2,
           *((_DWORD *)ppv + 17),
           pidl);
    if ( v6 < 0 )
    {
      if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        SHFileOperationEx(3u, (int)ppv, 0, 0, 1044, 0, 0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      goto LABEL_11;
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = ppvOut;
  if ( ppvOut && a4 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const ITEMIDLIST *, int))(*(_DWORD *)ppvOut + 16))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 16),
      ppvOut,
      pidl,
      3);
LABEL_11:
    v7 = ppvOut;
  }
  ppvOut = 0;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
