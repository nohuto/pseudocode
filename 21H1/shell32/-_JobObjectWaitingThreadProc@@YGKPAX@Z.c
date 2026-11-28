/*
 * XREFs of ?_JobObjectWaitingThreadProc@@YGKPAX@Z @ 0x69CF4260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall _JobObjectWaitingThreadProc(HANDLE CompletionPort)
{
  bool i; // zf
  unsigned __int64 CompletionKey; // [esp+0h] [ebp-Ch] BYREF
  DWORD NumberOfBytesTransferred; // [esp+8h] [ebp-4h] BYREF

  for ( i = CompletionPort == 0;
        !i
     && GetQueuedCompletionStatus(
          CompletionPort,
          &NumberOfBytesTransferred,
          &CompletionKey,
          (LPOVERLAPPED *)&CompletionKey + 1,
          0xFFFFFFFF);
        i = NumberOfBytesTransferred == 4 )
  {
    ;
  }
  return 0;
}
