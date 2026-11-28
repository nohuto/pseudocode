/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1800DC7AC
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800DC610 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1800DC740 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18022F1A0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_ScaleCompute(unsigned __int64 this, unsigned __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int128 v5; // rax

  v3 = this;
  if ( a3 )
  {
    v5 = this * (unsigned __int128)a2;
    if ( a3 < 0x40u )
      return ((unsigned __int64)v5 >> a3) | (*((_QWORD *)&v5 + 1) << (64 - a3));
    else
      return *((_QWORD *)&v5 + 1) >> (a3 - 64);
  }
  return v3;
}
