/*
 * XREFs of ?GetTitle@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698F90E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CUndoRedoCommand::GetTitle@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CUndoRedoCommand *this,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           a2,
           a1,
           ResourceStringAllocCopyExCoAlloc,
           a1,
           (void **)a5);
}
