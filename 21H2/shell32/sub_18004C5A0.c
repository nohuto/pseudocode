/*
 * XREFs of sub_18004C5A0 @ 0x18004C5A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_18004C5A0()
{
  if ( byte_180702899 && RegistrationHandle )
  {
    if ( byte_180702898 )
    {
      UnregisterTraceGuids(RegistrationHandle);
      dword_1806FF390 = 0;
      byte_1806FF398 = 0;
      qword_1806FF378 = 0LL;
      if ( word_1806FF39A )
        memset(off_1806FF3A0, 0, 4LL * (((unsigned __int16)word_1806FF39A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))EventUnregister_0)();
    }
    RegistrationHandle = 0LL;
  }
}
