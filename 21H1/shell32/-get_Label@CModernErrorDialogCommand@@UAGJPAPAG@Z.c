/*
 * XREFs of ?get_Label@CModernErrorDialogCommand@@UAGJPAPAG@Z @ 0x69AD6BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CModernErrorDialogCommand::get_Label@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CModernErrorDialogCommand *this,
        unsigned __int16 **a4)
{
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           a2,
           a1,
           ResourceStringAllocCopyExCoAlloc,
           a1,
           (void **)a4);
}
