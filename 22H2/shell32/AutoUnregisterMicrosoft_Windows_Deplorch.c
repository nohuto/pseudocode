/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1800B7D90
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1806FE390 = 0;
      byte_1806FE398 = 0;
      qword_1806FE378 = 0LL;
      if ( word_1806FE39A )
        memset_0(off_1806FE3A0, 0, 4LL * (((unsigned __int16)word_1806FE39A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
