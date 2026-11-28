/*
 * XREFs of ?Release@CCommandFolder@@UAGKXZ @ 0x698EBC20
 * Callers:
 *     ??1CCommandFolderEnum@@EAE@XZ @ 0x698EBB44 (--1CCommandFolderEnum@@EAE@XZ.c)
 *     _CCommandFolder_CreateInstance@12 @ 0x698EBBB0 (_CCommandFolder_CreateInstance@12.c)
 *     ?Release@CCommandFolder@@W3AGKXZ @ 0x699AFF40 (-Release@CCommandFolder@@W3AGKXZ.c)
 *     ?Release@CCommandFolder@@W7AGKXZ @ 0x699AFF50 (-Release@CCommandFolder@@W7AGKXZ.c)
 *     ?Release@CCommandFolder@@WBE@AGKXZ @ 0x699AFF60 (-Release@CCommandFolder@@WBE@AGKXZ.c)
 *     ?Release@CCommandFolder@@WM@AGKXZ @ 0x699AFF70 (-Release@CCommandFolder@@WM@AGKXZ.c)
 *     ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B (-_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EAEPAXI@Z @ 0x698EBC48 (--_ECCommandFolder@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CCommandFolder::Release(CCommandFolder *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1);
  return v1;
}
