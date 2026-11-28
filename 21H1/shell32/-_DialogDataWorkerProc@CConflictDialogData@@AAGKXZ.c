/*
 * XREFs of ?_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ @ 0x69C33F98
 * Callers:
 *     ?s_DialogDataWorkerProc@CConflictDialogData@@SGKPAX@Z @ 0x69C369E0 (-s_DialogDataWorkerProc@CConflictDialogData@@SGKPAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 *     ?_ProcessCleanup@CConflictDialogData@@AAEXXZ @ 0x69C35BCF (-_ProcessCleanup@CConflictDialogData@@AAEXXZ.c)
 */

unsigned int __usercall CConflictDialogData::_DialogDataWorkerProc@<eax>(unsigned int a1@<ecx>, unsigned int *a2@<ebx>)
{
  unsigned int v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+4h] [ebp-4h]

  while ( *(_BYTE *)(a1 + 25) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(
        83,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    SHProcessMessagesUntilEventsEx((HANDLE *)(a1 + 64), a2, a1, (HWND)1, (void **)0xFFFFFFFF, 0x1CFFu, 4u, v4, v5);
    CConflictDialogData::_DrainWorkQueue((CConflictDialogData *)a1);
  }
  CConflictDialogData::_ProcessCleanup((CConflictDialogData *)a1);
  return 0;
}
