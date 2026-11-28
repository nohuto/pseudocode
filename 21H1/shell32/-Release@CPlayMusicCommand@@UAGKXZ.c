/*
 * XREFs of ?Release@CPlayMusicCommand@@UAGKXZ @ 0x69A9B2E0
 * Callers:
 *     ?Release@CPlayMusicCommand@@W7AGKXZ @ 0x699AA970 (-Release@CPlayMusicCommand@@W7AGKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBA@AGKXZ @ 0x699AA980 (-Release@CPlayMusicCommand@@WBA@AGKXZ.c)
 *     ?Release@CPlayMusicCommand@@WBE@AGKXZ @ 0x699AA990 (-Release@CPlayMusicCommand@@WBE@AGKXZ.c)
 *     ?Release@CPlayMusicCommand@@WM@AGKXZ @ 0x699AA9A0 (-Release@CPlayMusicCommand@@WM@AGKXZ.c)
 *     _CPlayMusicCommand_CreateInstance@12 @ 0x69AA03A0 (_CPlayMusicCommand_CreateInstance@12.c)
 * Callees:
 *     ??_GCCommandButtonSite@@UAEPAXI@Z @ 0x69A975B0 (--_GCCommandButtonSite@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CPlayMusicCommand::Release(CPlayMusicCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CCommandButtonSite::`scalar deleting destructor'((ElementWrapper **)this, 1);
  return v1;
}
