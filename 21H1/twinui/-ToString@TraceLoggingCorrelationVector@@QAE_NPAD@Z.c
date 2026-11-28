/*
 * XREFs of ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x1024DD0D
 * Callers:
 *     ?ExtendCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C480 (-ExtendCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PBD@.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x103672D0 (-CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x1024DD50 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 */

bool __thiscall TraceLoggingCorrelationVector::ToString(TraceLoggingCorrelationVector *this, char *a2)
{
  char *v2; // esi
  unsigned int v3; // edi
  unsigned int v4; // ecx

  v2 = (char *)this + 136;
  do
  {
    v3 = *(_DWORD *)v2;
    v4 = *((_DWORD *)v2 + 1);
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)v2, *(_QWORD *)v2, *(_QWORD *)v2) != __PAIR64__(v4, v3) );
  return TraceLoggingCorrelationVector::ToStringImpl(this, __PAIR64__(v4, v3), a2);
}
