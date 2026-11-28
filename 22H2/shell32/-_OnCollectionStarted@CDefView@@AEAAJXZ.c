/*
 * XREFs of ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18004040C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003E990 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800404F8 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?_SetBusyState@CDefView@@AEAAJH@Z @ 0x18004127C (-_SetBusyState@CDefView@@AEAAJH@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180053664 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnCollectionStarted(CDefView *this)
{
  unsigned int v2; // ebx

  *((_DWORD *)this + 319) = 0;
  CDefView::_SetBusyState(this, 1);
  GIT_RegisterProgress(*((unsigned int *)this + 281), &TOID_FolderEnumeration, (char *)this + 812);
  v2 = *((_DWORD *)this + 164);
  CDefView::_SetUpMenus(this, v2);
  *((_DWORD *)this + 164) = v2;
  return 0LL;
}
