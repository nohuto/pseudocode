/*
 * XREFs of ?GetTitle@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98630
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CLibrarySimpleRibbonCommand::GetTitle@<eax>(
        int a1@<edi>,
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int v4; // ecx

  v4 = 0;
  switch ( *((_DWORD *)this + 2) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xA:
    case 0xB:
    case 0xC:
      v4 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             a1,
             0,
             ResourceStringAllocCopyExCoAlloc,
             0,
             (void **)a4);
      break;
    default:
      return v4;
  }
  return v4;
}
