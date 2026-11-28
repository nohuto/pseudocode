/*
 * XREFs of ?_LaunchContextMenu@CPreviewBackground@@AAEXPBUMouseEvent@DirectUI@@@Z @ 0x69BF32E6
 * Callers:
 *     ?OnInput@CPreviewBackground@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BF3230 (-OnInput@CPreviewBackground@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 *     ?GetSizeMenu@CPreviewBackground@@QAE_NXZ @ 0x69BF31F6 (-GetSizeMenu@CPreviewBackground@@QAE_NXZ.c)
 *     ?_GetSelection@CPreviewBackground@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BF3269 (-_GetSelection@CPreviewBackground@@AAEJPAPAUIShellItemArray@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AAEXXZ @ 0x69BF34BB (-_RemoveProperties@CPreviewBackground@@AAEXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z @ 0x69CB28A9 (-DUI_GetMouseEventAbsolutePos@@YGJPAVElement@DirectUI@@PBUtagPOINT@@PAU3@@Z.c)
 *     ?DUI_TrackPopupMenu@@YGHPAUHMENU__@@IHHHPAUHWND__@@PBUtagRECT@@H@Z @ 0x69CB7E43 (-DUI_TrackPopupMenu@@YGHPAUHMENU__@@IHHHPAUHWND__@@PBUtagRECT@@H@Z.c)
 */

void __userpurge CPreviewBackground::_LaunchContextMenu(
        IUnknown **this@<ecx>,
        const struct tagPOINT *a2@<edi>,
        struct tagPOINT *a3@<esi>,
        const struct DirectUI::MouseEvent *a4)
{
  HMENU v5; // edi
  HRESULT Selection; // eax
  UINT v7; // ecx
  UINT v8; // esi
  UINT v9; // eax
  UINT v10; // eax
  bool IsRTL; // al
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const struct tagRECT *v17; // [esp-8h] [ebp-28h]
  int v19; // [esp-4h] [ebp-24h]
  HMENU x; // [esp+4h] [ebp-1Ch] BYREF
  unsigned int y; // [esp+8h] [ebp-18h] BYREF
  HWND hWnd; // [esp+Ch] [ebp-14h] BYREF
  struct IShellItemArray *v23; // [esp+10h] [ebp-10h] BYREF
  void *ppvOut; // [esp+14h] [ebp-Ch] BYREF
  INT value; // [esp+18h] [ebp-8h] BYREF

  hWnd = (HWND)a4;
  if ( IUnknown_QueryService(
         this[35],
         &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v5 = (HMENU)SHLoadMenuPopup(g_hinst, 502);
    if ( v5 )
    {
      y = 0;
      Selection = CPreviewBackground::_GetSelection(this, &v23);
      v7 = 1;
      if ( Selection >= 0 )
      {
        SHIsVerbAvailableOnSelection(
          v23,
          0,
          (const unsigned __int16 *const *)this,
          1,
          0x410u,
          1,
          "removeproperties",
          &y);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v23->lpVtbl->Release)(
          v23->lpVtbl->Release,
          v23);
        v7 = y == 0;
      }
      EnableMenuItem(v5, 2u, v7);
      if ( CPreviewBackground::GetSizeMenu((CPreviewBackground *)this)
        && PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", &value) >= 0 )
      {
        v8 = 8;
        if ( value == 52 )
          v9 = 8;
        else
          v9 = 0;
        CheckMenuItem(v5, 5u, v9);
        if ( value == 70 )
          v10 = 8;
        else
          v10 = 0;
        CheckMenuItem(v5, 6u, v10);
        if ( value != 106 )
          v8 = 0;
        CheckMenuItem(v5, 7u, v8);
      }
      else
      {
        RemoveMenu(v5, 4u, 0);
        RemoveMenu(v5, 0, 0x400u);
      }
      if ( DUI_GetMouseEventAbsolutePos((struct DirectUI::Element *)&x, a2, a3) >= 0
        && DUI_GetElementRootHWND((int)this, (int *)&hWnd) >= 0 )
      {
        IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
        v13 = DUI_TrackPopupMenu(x, y, v12, hWnd, v12, (HWND)IsRTL, v17, v19) - 2;
        if ( v13 )
        {
          v14 = v13 - 3;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", 106);
            }
            else
            {
              PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", 70);
            }
          }
          else
          {
            PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", 52);
          }
        }
        else
        {
          CPreviewBackground::_RemoveProperties((CPreviewBackground *)this);
        }
      }
      DestroyMenu(v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
