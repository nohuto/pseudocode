/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x14000F9F0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1400C2720 = 0;
      byte_1400C2728 = 0;
      qword_1400C2708 = 0LL;
      if ( word_1400C272A )
        memset_0(off_1400C2730, 0, 4LL * (((unsigned __int16)word_1400C272A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
