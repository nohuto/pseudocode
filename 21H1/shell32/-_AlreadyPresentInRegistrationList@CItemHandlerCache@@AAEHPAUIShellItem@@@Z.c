/*
 * XREFs of ?_AlreadyPresentInRegistrationList@CItemHandlerCache@@AAEHPAUIShellItem@@@Z @ 0x69BB051F
 * Callers:
 *     ?_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB0330 (-_AddToRegistrationList@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z @ 0x69BB03FE (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AAEJPAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CItemHandlerCache::_AlreadyPresentInRegistrationList(CItemHandlerCache *this, struct IShellItem *a2)
{
  BOOL v3; // edi
  int v4; // esi
  struct _DSA *v5; // eax
  int v6; // ecx
  LPCWCH *ItemPtr; // eax
  unsigned int v8; // eax
  LPVOID pv; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147319808,
         &pv) >= 0 )
  {
    v4 = 0;
    do
    {
      v5 = (struct _DSA *)*((_DWORD *)this + 11);
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v4 >= v6 )
        break;
      ItemPtr = (LPCWCH *)g_pfn_DSA_GetItemPtr(v5, v4);
      v8 = PathComparePaths((WCHAR *)pv, *ItemPtr);
      ++v4;
      v3 = v8 == 2;
    }
    while ( v8 != 2 );
    CoTaskMemFree(pv);
  }
  return v3;
}
