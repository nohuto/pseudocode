/*
 * XREFs of ?GetName@CConfirmationCommandBase@@UAGJPAPAG@Z @ 0x69BD2440
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CConfirmationCommandBase::GetName@<eax>(
        int a1@<ecx>,
        int a2@<edi>,
        CConfirmationCommandBase *this,
        unsigned __int16 **a4)
{
  *a4 = 0;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           a2,
           a1,
           ResourceStringAllocCopyExCoAlloc,
           a1,
           (void **)a4);
}
