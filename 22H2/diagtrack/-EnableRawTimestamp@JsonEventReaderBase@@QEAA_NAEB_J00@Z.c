/*
 * XREFs of ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800DC930
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800DC800 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18022D9E0 (-SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z.c)
 *     ?SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z @ 0x18022DA10 (-SetEtwReaderBaseTimestamp@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEAVUtcJsonEtwReader@@@Z.c)
 * Callees:
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1800DC99C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 *     ?_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z @ 0x1800DD10C (-_ScalePrecompute@utl@@YAXI_KPEA_KPEAE@Z.c)
 */

bool __fastcall JsonEventReaderBase::EnableRawTimestamp(
        JsonEventReaderBase *this,
        __int64 *a2,
        utl **a3,
        const __int64 *a4)
{
  __int64 v4; // rdx
  bool result; // al
  utl **v7; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int8 *v10; // [rsp+20h] [rbp-8h]

  v4 = *a2;
  result = 0;
  v7 = a3;
  if ( v4 > 0 )
  {
    if ( v4 != *((_QWORD *)this + 1) )
    {
      *((_QWORD *)this + 1) = v4;
      utl::_ScalePrecompute(this, v4, (unsigned __int64)this + 24, (unsigned __int64 *)this + 4, v10);
    }
    LOBYTE(a3) = *((_BYTE *)this + 32);
    v9 = *a4 - utl::_ScaleCompute(*v7, *((_QWORD *)this + 3), (unsigned __int64)a3, (unsigned __int8)a4);
    result = 1;
    *((_QWORD *)this + 2) = v9;
  }
  return result;
}
