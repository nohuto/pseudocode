/*
 * XREFs of ?GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x10303E60
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x10304BA0 (-ParseDisplayName@CAppInstanceFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@P.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10305A03 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE.c)
 */

int __stdcall CAppInstanceFolder::GetAttributesOf(
        CAppInstanceFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int *v4; // ecx
  unsigned int v5; // ebx
  int DelegateParentAndItem; // esi
  int v7; // edx
  int v8; // eax
  int v9; // edi
  int IsValid; // eax
  int v11; // eax
  int v12; // eax
  CAppInstanceFolder *v13; // ecx
  void *v15; // [esp-4h] [ebp-3Ch]
  unsigned int v16; // [esp+14h] [ebp-24h]
  struct _ITEMIDLIST_RELATIVE *v17; // [esp+18h] [ebp-20h]
  unsigned int v18; // [esp+1Ch] [ebp-1Ch]
  int v19; // [esp+20h] [ebp-18h] BYREF
  struct IShellFolder *v20; // [esp+24h] [ebp-14h] BYREF
  LPVOID pv[3]; // [esp+28h] [ebp-10h] BYREF
  int v22; // [esp+34h] [ebp-4h]

  v4 = a4;
  v5 = 0;
  DelegateParentAndItem = 0;
  v7 = *a4;
  v8 = *a4;
  v16 = *a4;
  v18 = *a4;
  if ( a2 )
  {
    do
    {
      if ( DelegateParentAndItem < 0 )
        break;
      v9 = v7;
      v19 = v7;
      v17 = a3[v5];
      IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(v17);
      v11 = *(_DWORD *)(IsValid != 0 ? IsValid + 14 + 4 : 4) - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            v9 = 0x20000000;
          else
            DelegateParentAndItem = -2147024809;
        }
        else
        {
          v9 = 4456448;
        }
      }
      else
      {
        v20 = 0;
        v22 = 1;
        pv[0] = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        DelegateParentAndItem = CAppInstanceFolder::_GetDelegateParentAndItem(
                                  v13,
                                  v17,
                                  &v20,
                                  (struct _ITEMID_CHILD **)pv);
        if ( DelegateParentAndItem >= 0 )
          DelegateParentAndItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), struct IShellFolder *, int, LPVOID *, int *))v20->lpVtbl->GetAttributesOf)(
                                    v20->lpVtbl->GetAttributesOf,
                                    v20,
                                    1,
                                    pv,
                                    &v19);
        v15 = pv[0];
        pv[0] = 0;
        CoTaskMemFree(v15);
        v22 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        v9 = v19;
      }
      v7 = v16;
      v8 = v9 & v18;
      ++v5;
      v18 &= v9;
    }
    while ( v5 < a2 );
    v4 = a4;
  }
  *v4 = v8;
  return DelegateParentAndItem;
}
