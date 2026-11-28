/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AAEJXZ @ 0x6994AE60
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?_SetBusyState@CDefView@@AAEJH@Z @ 0x6994B0F7 (-_SetBusyState@CDefView@@AAEJH@Z.c)
 */

int __thiscall CDefView::_OnCollectionStarted(CDefView *this)
{
  int v2; // ecx
  unsigned int v3; // esi

  *((_DWORD *)this + 206) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress((char *)this + 464, v2);
  v3 = *((_DWORD *)this + 92);
  CDefView::_SetUpMenus(this, v3);
  *((_DWORD *)this + 92) = v3;
  return 0;
}
