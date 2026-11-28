/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UAGJF@Z @ 0x69A437C0 (-OnScrollImageSize@CDefView@@UAGJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z @ 0x69A45A70 (-SetViewModeAndIconSize@CDefView@@UAGJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z @ 0x6992BB21 (-_FireEvent@CDefView@@AAEJJPAUtagVARIANT@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     ?_GetSqmIdForViewModeAndIconSize@@YG?AW4EXPLORER_COMMAND_SQM_ID@@W4FOLDERVIEWMODE@@H@Z @ 0x69A4D378 (-_GetSqmIdForViewModeAndIconSize@@YG-AW4EXPLORER_COMMAND_SQM_ID@@W4FOLDERVIEWMODE@@H@Z.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 */

void __thiscall CDefView::_SwitchToViewModeAndIconSize(CDefView *this, enum FOLDERVIEWMODE a2, enum FOLDERVIEWMODE a3)
{
  enum FOLDERVIEWMODE v3; // ebx
  int SqmIdForViewModeAndIconSize; // eax
  int v6; // ecx
  int v7; // esi
  enum FOLDERLOGICALVIEWMODE v8; // eax
  int v9; // edx
  int v10; // [esp-4h] [ebp-1Ch]
  void (__cdecl *v11)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-18h]
  int ViewMode; // [esp+10h] [ebp-8h]
  unsigned int LogicalImageSize; // [esp+14h] [ebp-4h]

  v3 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(a2, a3);
  SqmIdForViewModeAndIconSize = _GetSqmIdForViewModeAndIconSize(a2, a3);
  if ( SqmIdForViewModeAndIconSize )
    _Fire_CommandHandlerInvokeTelemetry(SqmIdForViewModeAndIconSize, 0, v6, 2, 0, (IUnknown *)this, 0);
  ViewMode = IViewSettings_GetViewMode();
  if ( a2 == FVM_AUTO )
    v3 = FVM_FIRST;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((void **)this + 211));
  if ( (*((_DWORD *)this + 113) & 0x10000000) != 0
    || v3 == FVM_LIST
    || LogicalViewModeFromViewMode((char *)v3) != FLVM_ICONS )
  {
    if ( v3 != FVM_THUMBSTRIP )
      goto LABEL_20;
    goto LABEL_18;
  }
  if ( v3 == FVM_SMALLICON )
  {
    if ( a3 <= 32 && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x20000) == 0 )
      goto LABEL_20;
LABEL_18:
    v10 = 5;
    goto LABEL_19;
  }
  if ( a3 <= 32 && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x20000) == 0 )
  {
    v10 = 2;
LABEL_19:
    v3 = v10;
  }
LABEL_20:
  v7 = **((_DWORD **)this + 211);
  v8 = LogicalViewModeFromViewMode((char *)v3);
  (*(void (__thiscall **)(_DWORD, int, enum FOLDERLOGICALVIEWMODE, enum FOLDERVIEWMODE))(v7 + 28))(
    *(_DWORD *)(v7 + 28),
    v9,
    v8,
    a3);
  if ( ViewMode != IViewSettings_GetViewMode() )
    CDefView::_FireEvent(this, 205, 0);
  if ( LogicalImageSize != IViewSettings_GetLogicalImageSize(*((void **)this + 211)) )
    CDefView::_FireEvent(this, 215, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(a2, a3);
  SetTimer(*((HWND *)this + 89), 0x3E800000009uLL, 0, v11);
}
