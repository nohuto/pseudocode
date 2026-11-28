/*
 * XREFs of ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4
 * Callers:
 *     ?CancelAllWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698B1650 (-CancelAllWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698C0B40 (-DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CGHPAUIFrameWorkItem@@PAX@Z @ 0x698C60A0 (-s_DispatchWorkItem@CFrameTaskManager@@CGHPAUIFrameWorkItem@@PAX@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880 (-StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AAEXXZ @ 0x698F7390 (-_OnDelayedSelectionChange@CDefView@@AAEXXZ.c)
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10 (-s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AAEXXZ @ 0x69949DE4 (-_OnDelayedContentsChanged@CDefView@@AAEXXZ.c)
 *     ?_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x6994A1B5 (-_OnContentsChanged@CDefView@@AAEXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AAEXXZ @ 0x6994A243 (-_StartListViewDoneEvent@CListViewHost@@AAEXXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AAEXXZ @ 0x6994B252 (-_FireCountDoneEnd@CDefView@@AAEXXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AAEXXZ @ 0x6996C456 (-_OnSelectionOrFocusChanged@CDefView@@AAEXXZ.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AAEXXZ @ 0x69C05BE6 (-_OnScrollTimerExpired@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CPerfTrackProvider@@UAGKXZ @ 0x698FFDB0 (-Release@CPerfTrackProvider@@UAGKXZ.c)
 *     ?OperationEvent@CPerfTrackProvider@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995CFF0 (-OperationEvent@CPerfTrackProvider@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, int a2, int a3, int a4)
{
  HRESULT result; // eax
  int (__stdcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  signed __int32 (__stdcall *v7)(CPerfTrackProvider *); // esi
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut);
  if ( result >= 0 )
  {
    v6 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppvOut + 12);
    if ( v6 == CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(ppvOut, a2, a3, a4);
    else
      ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), void *, int, int, int))v6)(
        v6,
        ppvOut,
        a2,
        a3,
        a4);
    v7 = *(signed __int32 (__stdcall **)(CPerfTrackProvider *))(*(_DWORD *)ppvOut + 8);
    if ( v7 == CPerfTrackProvider::Release )
      return CPerfTrackProvider::Release((CPerfTrackProvider *)ppvOut);
    else
      return ((int (__thiscall *)(_DWORD, void *))v7)(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return result;
}
