/*
 * XREFs of ?_RegisterNotifications@CItemHandlerCache@@AAEJPAUHANDLERINFO@@@Z @ 0x69BB0E11
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB0330 (-_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 */

HRESULT __thiscall CItemHandlerCache::_RegisterNotifications(CItemHandlerCache *this, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v3; // esi
  int *v4; // eax
  HRESULT v5; // edi
  int v6; // eax
  void (__cdecl *v8)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-24h]
  void *v9; // [esp+Ch] [ebp-18h] BYREF
  void *ppv; // [esp+10h] [ebp-14h] BYREF
  LPUNKNOWN pUnk; // [esp+14h] [ebp-10h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-Ch] BYREF
  LPUNKNOWN v13; // [esp+1Ch] [ebp-8h] BYREF

  v13 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 3) )
  {
    v4 = (int *)*((_DWORD *)this + 2);
    v5 = 0;
    if ( v4 )
      v6 = *v4;
    else
      v6 = 0;
    if ( !v6 )
      SetTimer(*((HWND *)this + 3), 0xEA6000000001uLL, 0, v8);
  }
  else
  {
    v5 = -2147467259;
  }
  LeaveCriticalSection(v3);
  if ( v5 >= 0
    && (*(int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, void **))v13[6].QueryInterface)(
         *(_DWORD *)v13[6].QueryInterface,
         v13[6].__vftable,
         &_GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
         &v9) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 28))(*(_DWORD *)(*(_DWORD *)v9 + 28), v9);
    v5 = SHBindToFolderIDListParentEx(
           0,
           (LPCITEMIDLIST)v13[1].__vftable,
           0,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           0);
    if ( v5 >= 0 )
    {
      v5 = SHGetItemFromObject((IUnknown *)ppv, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&pUnk);
      if ( v5 >= 0 )
      {
        v5 = CItemHandlerCache::_AddToRegistrationList(this, (struct IShellItem *)pUnk, 0);
        if ( v5 >= 0 )
        {
          v5 = STORAGE_SHGetDesktopFolderWorker((IShellFolder **)&punk);
          if ( v5 >= 0 )
          {
            v5 = SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v13);
            if ( v5 >= 0 )
            {
              v5 = CItemHandlerCache::_AddToRegistrationList(this, (struct IShellItem *)v13, 1);
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))v13->Release)(v13->Release, v13);
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
          }
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPUNKNOWN))pUnk->Release)(pUnk->Release, pUnk);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v5;
}
