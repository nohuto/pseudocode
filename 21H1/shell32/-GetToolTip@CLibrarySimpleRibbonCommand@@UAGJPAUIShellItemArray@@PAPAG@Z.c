/*
 * XREFs of ?GetToolTip@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C98700
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CLibrarySimpleRibbonCommand::GetToolTip@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  int result; // eax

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
      result = TResourceStringAllocCopyEx<unsigned short *>(
                 g_hinst,
                 a2,
                 a1,
                 ResourceStringAllocCopyExCoAlloc,
                 a1,
                 (void **)a5);
      break;
    default:
      result = -2147467263;
      break;
  }
  return result;
}
