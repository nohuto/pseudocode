/*
 * XREFs of WlSecureDesktoppFreeRequest @ 0x140095EE8
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest @ 0x140095998 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140095A34 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x140095B24 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x140095CD0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140096200 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall WlSecureDesktoppFreeRequest(_DWORD *a1)
{
  int v1; // eax
  void *v3; // rcx
  HANDLE ProcessHeap; // rax

  v1 = a1[56];
  if ( v1 == 1 )
  {
    v3 = *(void **)a1;
  }
  else
  {
    if ( v1 == 2 || v1 != 3 && v1 != 4 )
      goto LABEL_9;
    v3 = (void *)*((_QWORD *)a1 + 1);
  }
  if ( v3 )
    NtClose(v3);
LABEL_9:
  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
