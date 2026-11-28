/*
 * XREFs of ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50 (-_OnContextMenu@CSFToolbar@@MAEJIJ@Z.c)
 */

int __userpurge CMenuSFToolbar::_OnContextMenu@<eax>(CMenuSFToolbar *this@<ecx>, int a2@<ebx>, unsigned int a3, int a4)
{
  int v5; // eax
  LONG v6; // edi
  HWND v7; // ebx
  int v8; // eax
  CMenuBandState *v9; // ecx
  CMenuBandState *v10; // ecx
  HWND WorkerWindow; // eax
  HWND *MessageFilter; // eax
  UINT_PTR v14; // [esp-8h] [ebp-14h]
  int v15; // [esp+8h] [ebp-4h]

  v15 = 0;
  *((_DWORD *)this + 85) |= 0x20000u;
  LockSetForegroundWindow(2u);
  v5 = *(_DWORD *)(*((_DWORD *)this + 69) + 152);
  if ( v5 )
    v6 = GetWindowLongW(*(HWND *)(v5 + 20), -20) & 8;
  else
    v6 = 0;
  HIDWORD(v14) = a2;
  v7 = 0;
  if ( v6 )
  {
    v7 = *(HWND *)(*(_DWORD *)(*((_DWORD *)this + 69) + 152) + 20);
    SetWindowPos(v7, (HWND)0xFFFFFFFE, 0, 0, 0, 0, 0x213u);
  }
  LODWORD(v14) = 32779;
  KillTimer(*((HWND *)this + 66), v14);
  v8 = *((_DWORD *)this + 69);
  v9 = *(CMenuBandState **)(v8 + 152);
  if ( v9 )
  {
    CMenuBandState::HideTooltip(v9, 0);
    v8 = *((_DWORD *)this + 69);
  }
  if ( (*(_BYTE *)(v8 + 168) & 1) == 0 )
    v15 = CSFToolbar::_OnContextMenu(this, a3, a4);
  if ( v6 )
  {
    if ( v7 )
      SetWindowPos(v7, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x213u);
    IUnknown_QueryServiceExec(
      *((_DWORD *)this + 69) != 0 ? *((_DWORD *)this + 69) + 20 : 0,
      &SID_SMenuBandTop,
      &CLSID_MenuBand,
      23,
      1,
      0,
      0);
  }
  v10 = *(CMenuBandState **)(*((_DWORD *)this + 69) + 152);
  if ( v10 )
  {
    WorkerWindow = CMenuBandState::GetWorkerWindow(v10, *((HWND *)this + 66));
    SetForegroundWindow(WorkerWindow);
  }
  MessageFilter = (HWND *)GetMessageFilter();
  CMBMsgFilter::RetakeCapture(MessageFilter);
  return v15;
}
