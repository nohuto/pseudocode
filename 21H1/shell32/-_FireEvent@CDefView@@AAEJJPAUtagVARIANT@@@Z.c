/*
 * XREFs of ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390 (-_OnDelayedSelectionChange@CDefView@@AAEXXZ.c)
 *     ?OnExplorerWindowReady@CDefView@@UAGJXZ @ 0x698F7DB0 (-OnExplorerWindowReady@CDefView@@UAGJXZ.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AAEJXZ @ 0x6990B1CD (-_FireFolderTypeKnownEvent@CDefView@@AAEJXZ.c)
 *     ?_OnDelayedColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x6992BAE1 (-_OnDelayedColumnsChanged@CDefView@@AAEXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 *     ?_OnEnumDoneMessage@CDefView@@AAEXXZ @ 0x699494ED (-_OnEnumDoneMessage@CDefView@@AAEXXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AAEXXZ @ 0x69949DE4 (-_OnDelayedContentsChanged@CDefView@@AAEXXZ.c)
 *     ?OnInitialEnumerationDone@CDefView@@UAGJXZ @ 0x6994B9A0 (-OnInitialEnumerationDone@CDefView@@UAGJXZ.c)
 *     ?_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x699654B9 (-_ReloadView@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?OnPaintDone@CDefView@@UAGJXZ @ 0x6996AF80 (-OnPaintDone@CDefView@@UAGJXZ.c)
 *     ?NotifyDispatchEvent@CDefViewSink@@UAGJJPAUtagVARIANT@@@Z @ 0x6996BD50 (-NotifyDispatchEvent@CDefViewSink@@UAGJJPAUtagVARIANT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z @ 0x69A429E0 (-OnBeginDrag@CDefView@@UAGJPBUtagPOINT@@@Z.c)
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 *     ?_FireFilterInvoked@CDefView@@AAEXXZ @ 0x69A4BAE2 (-_FireFilterInvoked@CDefView@@AAEXXZ.c)
 *     ?_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x69A4E265 (-_InvokeContextMenu@CDefView@@AAEJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_MoveItems@CDefView@@AAEJHPBHHPAH@Z @ 0x69A4F017 (-_MoveItems@CDefView@@AAEJHPBHHPAH@Z.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_FireEvent(CDefView *this, int a2, struct tagVARIANT *a3)
{
  int v3; // edx
  int v4; // esi
  _DWORD v6[9]; // [esp+10h] [ebp-50h] BYREF
  __int16 v7; // [esp+34h] [ebp-2Ch]
  _DWORD v8[2]; // [esp+38h] [ebp-28h] BYREF
  int v9; // [esp+40h] [ebp-20h]
  int v10; // [esp+44h] [ebp-1Ch]
  VARIANTARG pvarg; // [esp+48h] [ebp-18h] BYREF

  v3 = *((_DWORD *)this + 148);
  v4 = 1;
  if ( v3 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    memset(v6, 0, sizeof(v6));
    v7 = 0;
    v6[2] = &GUID_NULL;
    v8[0] = 0;
    LOWORD(v6[4]) = 1;
    v8[1] = 0;
    v9 = 0;
    v10 = 0;
    v6[1] = a2;
    *(_DWORD *)((char *)&v6[5] + 2) = &pvarg;
    if ( a3 )
    {
      v8[0] = a3;
      v9 = 1;
      v6[0] = 2;
      *(_DWORD *)((char *)&v6[4] + 2) = v8;
    }
    if ( (int)IUnknown_CPContainerInvokeIndirect(v3, &DIID_DShellFolderViewEvents, v6) >= 0 )
    {
      if ( pvarg.vt != 11 || pvarg.iVal )
        v4 = 0;
      else
        v4 = -2147023673;
      VariantClear(&pvarg);
    }
  }
  return v4;
}
