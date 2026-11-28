/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1802228E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1803370C0 = 0;
      byte_1803370C8 = 0;
      qword_1803370A8 = 0LL;
      if ( word_1803370CA )
        memset_0(off_1803370D0, 0, 4LL * (((unsigned __int16)word_1803370CA - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
