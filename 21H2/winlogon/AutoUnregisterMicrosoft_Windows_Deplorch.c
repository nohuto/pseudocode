/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x140034F80
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400CC750 = 0;
      byte_1400CC758 = 0;
      qword_1400CC738 = 0LL;
      if ( word_1400CC75A )
        memset_0(off_1400CC760, 0, 4LL * (((unsigned __int16)word_1400CC75A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
