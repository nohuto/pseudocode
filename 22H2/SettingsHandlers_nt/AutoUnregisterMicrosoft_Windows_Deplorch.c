/*
 * XREFs of AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180221340
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit && Microsoft_Windows_Deplorch_Context )
  {
    if ( McGenPreVista )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_1803350C0 = 0;
      byte_1803350C8 = 0;
      qword_1803350A8 = 0LL;
      if ( word_1803350CA )
        memset_0(off_1803350D0, 0, 4LL * (((unsigned __int16)word_1803350CA - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0LL;
  }
}
