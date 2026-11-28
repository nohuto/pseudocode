/*
 * XREFs of PktMonDetachProvider @ 0x1C01B4010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 PktMonDetachProvider()
{
  byte_1C0206D40 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(RunRef);
  *(_OWORD *)&ProviderBindingContext = 0LL;
  if ( qword_1C0206D50 )
    qword_1C0206D50();
  return 0LL;
}
