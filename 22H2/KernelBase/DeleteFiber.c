/*
 * XREFs of DeleteFiber @ 0x18006EB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DeleteFiber(LPVOID lpFiber)
{
  struct _TEB *v2; // rcx
  __int64 v3; // rdi

  v2 = NtCurrentTeb();
  if ( (v2->SameTebFlags & 4) != 0 && v2->NtTib.FiberData == lpFiber )
  {
    RtlExitUserThread(1);
    __debugbreak();
  }
  else
  {
    RtlFreeUserStack(*((PVOID *)lpFiber + 4));
    if ( !*((_QWORD *)lpFiber + 165) )
      goto LABEL_4;
  }
  RtlFreeUserFiberShadowStack();
LABEL_4:
  v3 = *((_QWORD *)lpFiber + 162);
  if ( v3 )
  {
    RtlProcessFlsData(v3, 1LL);
    RtlProcessFlsData(v3, 2LL);
  }
  RtlFreeActivationContextStack(*((PACTIVATION_CONTEXT_STACK *)lpFiber + 161));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFiber);
}
