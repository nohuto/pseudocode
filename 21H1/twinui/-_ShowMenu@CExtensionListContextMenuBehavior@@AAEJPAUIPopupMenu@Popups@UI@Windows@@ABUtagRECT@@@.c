/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AAEJPAUIPopupMenu@Popups@UI@Windows@@ABUtagRECT@@@Z @ 0x101BCE1D
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101BC6B8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAUIUICommand@Popups@UI@Windows@@@Founda.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x103CCB51 (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 */

int __thiscall CExtensionListContextMenuBehavior::_ShowMenu(
        CExtensionListContextMenuBehavior *this,
        struct Windows::UI::Popups::IPopupMenu *a2,
        const struct tagRECT *a3)
{
  signed int ElementRootHWND; // esi
  int v4; // ecx
  struct DirectUI::Element *v6; // [esp+0h] [ebp-30h]
  HWND *v7; // [esp+4h] [ebp-2Ch]
  int v8; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD **v9; // [esp+18h] [ebp-18h] BYREF
  _DWORD v10[4]; // [esp+1Ch] [ebp-14h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(v6, v7);
  if ( ElementRootHWND >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    ElementRootHWND = (**(int (__thiscall ***)(_DWORD, struct Windows::UI::Popups::IPopupMenu *, GUID *, int *))a2)(
                        **(_DWORD **)a2,
                        a2,
                        &_GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
                        &v8);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = (*(int (__thiscall **)(_DWORD, int, _DWORD **))(*(_DWORD *)v8 + 12))(
                          *(_DWORD *)(*(_DWORD *)v8 + 12),
                          v8,
                          v9);
      if ( ElementRootHWND >= 0 )
      {
        v9 = 0;
        PhysicalRectFromScaledRect(1, a3, v10);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
        ElementRootHWND = (*(int (__thiscall **)(_DWORD, struct Windows::UI::Popups::IPopupMenu *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD ***))(*(_DWORD *)a2 + 32))(
                            *(_DWORD *)(*(_DWORD *)a2 + 32),
                            a2,
                            v10[0],
                            v10[1],
                            v10[2],
                            v10[3],
                            &v9);
        if ( ElementRootHWND >= 0 )
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              v9,
                              v4);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  return ElementRootHWND;
}
