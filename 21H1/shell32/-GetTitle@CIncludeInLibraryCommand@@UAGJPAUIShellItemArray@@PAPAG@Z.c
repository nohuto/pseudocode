/*
 * XREFs of ?GetTitle@CIncludeInLibraryCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C985D0
 * Callers:
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ @ 0x69C99092 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AAEJXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _GetRealDisplayName@8 @ 0x69CA4E1F (_GetRealDisplayName@8.c)
 */

int __userpurge CIncludeInLibraryCommand::GetTitle@<eax>(
        int a1@<edi>,
        CIncludeInLibraryCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 2);
  if ( v4 )
    return GetRealDisplayName(v4, a4);
  else
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             a1,
             0,
             ResourceStringAllocCopyExCoAlloc,
             0,
             (void **)a4);
}
