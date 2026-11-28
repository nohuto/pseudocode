/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UAGKXZ @ 0x698EDCB0
 * Callers:
 *     ?Release@CBaseShellFolderViewCB@@W3AGKXZ @ 0x699AC190 (-Release@CBaseShellFolderViewCB@@W3AGKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@W7AGKXZ @ 0x699AC1A0 (-Release@CBaseShellFolderViewCB@@W7AGKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@AGKXZ @ 0x699AC1B0 (-Release@CBaseShellFolderViewCB@@WBA@AGKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WM@AGKXZ @ 0x699AC1C0 (-Release@CBaseShellFolderViewCB@@WM@AGKXZ.c)
 *     ?Release@CCDBurnFolderViewCB@@UAGKXZ @ 0x69B5ECD0 (-Release@CCDBurnFolderViewCB@@UAGKXZ.c)
 *     ?QueryService@CSharePointView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C1D280 (-QueryService@CSharePointView@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__thiscall **)(char *, int))(*((_DWORD *)this + 4) + 20))((char *)this + 16, 1);
  return v1;
}
