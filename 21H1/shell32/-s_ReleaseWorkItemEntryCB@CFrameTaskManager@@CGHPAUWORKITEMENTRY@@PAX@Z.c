/*
 * XREFs of ?s_ReleaseWorkItemEntryCB@CFrameTaskManager@@CGHPAUWORKITEMENTRY@@PAX@Z @ 0x69CB7E20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFrameTaskManager::s_ReleaseWorkItemEntryCB(_DWORD *p, void *pData)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*p + 8))(*(_DWORD *)(*(_DWORD *)*p + 8), *p);
  return 1;
}
