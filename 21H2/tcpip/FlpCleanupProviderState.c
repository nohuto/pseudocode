/*
 * XREFs of FlpCleanupProviderState @ 0x1C019CE50
 * Callers:
 *     Fl68Cleanup @ 0x1C01A7B00 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C01A7CB0 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C01A7E60 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C01A80F0 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C01A9500 (FlRdmaCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpCleanupProviderState(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
  {
    NetioFreeStackBlock(*(_QWORD *)(a1 + 664), 1112763462LL);
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 528));
    FsbDestroyPool(*(_QWORD *)(a1 + 448));
    return FsbDestroyPool(*(_QWORD *)(a1 + 440));
  }
  return result;
}
