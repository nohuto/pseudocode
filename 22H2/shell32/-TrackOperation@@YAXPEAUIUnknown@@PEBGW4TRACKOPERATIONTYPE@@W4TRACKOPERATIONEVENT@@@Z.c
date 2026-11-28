/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4
 * Callers:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180028830 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180030DF0 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x180030E40 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180031C60 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18003DDFC (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003E3B4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800425C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180050BE0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180051114 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005C030 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18005CD54 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800CB340 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800D63C0 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180453108 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180536CA0 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
