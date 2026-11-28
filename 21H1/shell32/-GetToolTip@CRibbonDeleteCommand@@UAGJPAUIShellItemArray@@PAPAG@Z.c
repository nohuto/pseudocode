/*
 * XREFs of ?GetToolTip@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A99730
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CRibbonDeleteCommand::GetToolTip@<eax>(
        int a1@<edi>,
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int v4; // ecx
  int v5; // eax

  v4 = -2147418113;
  *a4 = 0;
  v5 = *((_DWORD *)this + 2);
  if ( !v5 || (unsigned int)(v5 - 1) <= 1 )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             a1,
             -2147418113,
             ResourceStringAllocCopyExCoAlloc,
             -2147418113,
             (void **)a4);
  return v4;
}
