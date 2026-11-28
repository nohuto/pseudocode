/*
 * XREFs of _GetCommandsForItem@12 @ 0x69C59F42
 * Callers:
 *     ?get_Commands@CObservableItem@@UAGJPAPAU?$IVector@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x69BCEB50 (-get_Commands@CObservableItem@@UAGJPAPAU-$IVector@PAUIItemCommand@Storage@Internal@Windows@@@Col.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Make@?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@2345@PAPAV12345@@Z @ 0x69C58CAF (-Make@-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItemCom.c)
 *     ?_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x69C5950F (-_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItem.c)
 */

int __fastcall GetCommandsForItem(IUnknown *a1, int *a2, _DWORD *a3)
{
  int v4; // ecx
  int v5; // ebx
  int v6; // eax
  int (__thiscall *v7)(_DWORD, int *, _DWORD, const GUID *, GUID *, IUnknown **); // esi
  HMENU PopupMenu; // esi
  signed int LastError; // eax
  bool v10; // sf
  int v11; // eax
  int MenuItemCount; // eax
  _DWORD **v13; // edi
  signed int v14; // ecx
  signed int v15; // eax
  int v17[9]; // [esp+Ch] [ebp-60h] BYREF
  int v18; // [esp+30h] [ebp-3Ch]
  UINT item; // [esp+34h] [ebp-38h]
  void *v20; // [esp+38h] [ebp-34h]
  int v21[5]; // [esp+3Ch] [ebp-30h] BYREF
  signed int v22; // [esp+50h] [ebp-1Ch]
  _DWORD *v23; // [esp+54h] [ebp-18h]
  IUnknown *punk; // [esp+58h] [ebp-14h] BYREF
  struct IContextMenu v25; // [esp+5Ch] [ebp-10h] BYREF
  IUnknown *punkSite; // [esp+60h] [ebp-Ch] BYREF
  void *v27; // [esp+64h] [ebp-8h] BYREF

  v27 = 0;
  *a3 = 0;
  punkSite = a1;
  v20 = a2;
  v23 = a3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
  v5 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Make(
         v4,
         (RTL_SRWLOCK **)&v27);
  if ( v5 >= 0 )
  {
    v6 = *a2;
    punk = 0;
    v7 = *(int (__thiscall **)(_DWORD, int *, _DWORD, const GUID *, GUID *, IUnknown **))(v6 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
    v5 = v7(v7, a2, 0, &BHID_SFUIObject, &_GUID_000214e4_0000_0000_c000_000000000046, &punk);
    if ( v5 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      item = (UINT)PopupMenu;
      if ( PopupMenu )
      {
        IUnknown_SetSite(punk, punkSite);
        v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, HMENU, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
               punk->__vftable[1].QueryInterface,
               punk,
               PopupMenu,
               0,
               1,
               0x7FFF,
               2);
        IUnknown_SetSite(punk, 0);
        if ( v5 >= 0 )
        {
          punkSite = 0;
          HIBYTE(v18) = 0;
          v21[0] = -1622398891;
          v21[1] = 1262067577;
          v21[2] = -723398488;
          v21[3] = -204086995;
          v21[4] = 14;
          if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (int *)&punkSite,
                 (int (__thiscall ***)(_DWORD, void *, GUID *, void **))v20,
                 1,
                 (int)v21,
                 1) >= 0 )
          {
            qmemcpy(v17, PKEY_AppUserModel_HostEnvironment, 0x14u);
            v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    v17[0],
                    v17[1],
                    v17[2],
                    v17[3],
                    v17[4],
                    (LONG *)&v25);
            PopupMenu = (HMENU)item;
            if ( v11 >= 0 )
              HIBYTE(v18) = v25.lpVtbl == (struct IContextMenuVtbl *)1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v13 = (_DWORD **)v27;
          v14 = MenuItemCount;
          v15 = 0;
          v22 = v14;
          item = 0;
          do
          {
            if ( v15 >= v14 )
              break;
            v25.lpVtbl = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
            if ( _CreateCommandFromContextMenuItem(
                   PopupMenu,
                   SHIBYTE(v18),
                   (int)v20,
                   (wchar_t *)punk,
                   item,
                   &v25,
                   v17[6],
                   (struct Windows::Internal::Storage::IItemCommand **)v17[7]) >= 0
              && v25.lpVtbl )
            {
              v5 = ((int (__thiscall *)(_DWORD, _DWORD **, struct IContextMenuVtbl *))(*v13)[13])(
                     (*v13)[13],
                     v13,
                     v25.lpVtbl);
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
            v14 = v22;
            v15 = ++item;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
            v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v13)(
                   **v13,
                   v13,
                   &_GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                   v23);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&punkSite);
        }
        DestroyMenu(PopupMenu);
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        v10 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v10 = 1;
        }
        if ( !v10 )
          v5 = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
  return v5;
}
