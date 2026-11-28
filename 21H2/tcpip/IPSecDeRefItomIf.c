/*
 * XREFs of IPSecDeRefItomIf @ 0x1C0183DE4
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0186ADC (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0186BB8 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C01870A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0187410 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C01875A8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C01876E4 (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01877BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C0244964 (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C024E318 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024EA68 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024F220 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C024F550 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024FB40 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C024FBC4 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C0186FE0 (IPSecDeRefNlInterface.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, PVOID *a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 6, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)*a2 + 7) )
    {
      IPSecDeRefNlInterface();
      *((_QWORD *)*a2 + 7) = 0LL;
    }
    result = WfpNamedPoolFree(0x4D6F7449u, a2);
    *a2 = 0LL;
  }
  return result;
}
