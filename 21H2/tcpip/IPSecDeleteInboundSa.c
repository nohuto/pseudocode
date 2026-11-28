/*
 * XREFs of IPSecDeleteInboundSa @ 0x1C023D488
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01820D8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023D228 (IPSecCreateLarvalInboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023D6BC (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023DAE0 (IPSecExpireInboundSa.c)
 *     IPSecInboundSaExpired @ 0x1C023E060 (IPSecInboundSaExpired.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C0248B60 (IPsecDeleteInboundSaHashTableVisitor.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024BE24 (IPSecInitiatorNegotiateSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02500E0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C018557C (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186ADC (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023D050 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1C023EAC0 (IPSecStopTimerSa.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0247F34 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C024805C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecTraceSaV4 @ 0x1C024D910 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024DBFC (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteInboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    v2 = *a1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids);
      v2 = *a1;
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement(&dword_1C0203C24);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement(&gIPSecGlobalStats);
    }
    _InterlockedIncrement(&dword_1C0203C2C);
    v4 = *a1;
    IPSecRemoveInboundSaFromTrafficIndex(*a1);
    IPSecRemoveInboundSaFromLarvalIndex(v4);
    IPSecRemoveSAFromSPIIndex(v4);
    v5 = *a1;
    v6 = *(_QWORD *)(*a1 + 8);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = 0LL;
      v5 = *a1;
    }
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000LL, 8LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000LL, 9LL, a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v7);
    return IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
