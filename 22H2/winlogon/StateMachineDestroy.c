/*
 * XREFs of StateMachineDestroy @ 0x140028E1C
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     StateMachineCreate @ 0x1400293D4 (StateMachineCreate.c)
 * Callees:
 *     SignalManagerDestroy @ 0x140028EA0 (SignalManagerDestroy.c)
 */

BOOL __fastcall StateMachineDestroy(LPVOID *a1)
{
  _QWORD *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    SignalManagerDestroy(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
