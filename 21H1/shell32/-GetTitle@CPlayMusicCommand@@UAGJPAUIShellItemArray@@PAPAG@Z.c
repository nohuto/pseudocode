/*
 * XREFs of ?GetTitle@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99540
 * Callers:
 *     ?get_Name@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A9F500 (-get_Name@CPlayMusicCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z @ 0x69A9CC6F (-_EnsurePlayMusicMode@CPlayMusicCommand@@AAEXPAUIShellItemArray@@@Z.c)
 */

int __userpurge CPlayMusicCommand::GetTitle@<eax>(
        int a1@<edi>,
        CPlayMusicCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int v4; // ecx

  CPlayMusicCommand::_EnsurePlayMusicMode((CPlayMusicCommand *)((char *)this - 16), a3);
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           a1,
           v4,
           ResourceStringAllocCopyExCoAlloc,
           v4,
           (void **)a4);
}
