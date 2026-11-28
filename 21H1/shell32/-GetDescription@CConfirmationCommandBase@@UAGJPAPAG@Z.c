/*
 * XREFs of ?GetDescription@CConfirmationCommandBase@@UAGJPAPAG@Z @ 0x69BD2020
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CConfirmationCommandBase::GetDescription@<eax>(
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
