/*
 * XREFs of ?GetTitle@CExplorerCommandBase@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A993B0
 * Callers:
 *     ?GetTitle@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69B19350 (-GetTitle@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CExplorerCommandBase::GetTitle@<eax>(
        int a1@<edi>,
        CExplorerCommandBase *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  *a4 = 0;
  if ( *((_DWORD *)this + 6) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             (HMODULE)&_ImageBase,
             a1,
             (int)a4,
             ResourceStringAllocCopyExCoAlloc,
             (int)a4,
             (void **)a4);
  else
    return -2147467263;
}
