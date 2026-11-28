/*
 * XREFs of ?v_OnGetHelp@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB620
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

int __userpurge CRatingsControl::v_OnGetHelp@<eax>(CRatingsControl *this@<ecx>, int a2@<edi>, unsigned __int16 **a3)
{
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           a2,
           (int)this,
           (int (__stdcall *)(int, SIZE_T))ResourceStringAllocCopyExSysAlloc,
           (int)this,
           (void **)a3);
}
