/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CGHPAUIFrameWorkItem@@PAX@Z @ 0x698C60A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

int __stdcall CFrameTaskManager::s_DispatchWorkItem(void *p, _DWORD *pData)
{
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 24))(*(_DWORD *)(*(_DWORD *)p + 24), p);
  TrackOperation(pData[2], L"DUIWorkItem", 0, 1);
  return 1;
}
