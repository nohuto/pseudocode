/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UAGKXZ @ 0x69C25B50
 * Callers:
 *     ?Release@CIDLDropTarget@@W3AGKXZ @ 0x699AC360 (-Release@CIDLDropTarget@@W3AGKXZ.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69AEEE08 (-CUsersLibrariesDropTarget_CreateInstance@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _CLibraryDropTarget_CreateInstance@16 @ 0x69CA36A9 (_CLibraryDropTarget_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 1) + 20))((char *)this + 4, 1);
  return v1;
}
