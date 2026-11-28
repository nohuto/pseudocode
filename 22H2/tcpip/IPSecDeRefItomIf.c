/*
 * XREFs of IPSecDeRefItomIf @ 0x1C0182384
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C018505C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0185138 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0185620 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0185990 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C0185B28 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0185C64 (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0185D3C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C024393C (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x1C024D288 (IPSecAttemptOffload.c)
 *     IPSecIsOffloadStateValid @ 0x1C024D9D8 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E190 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUninitOffloadParams @ 0x1C024E4C0 (IPSecUninitOffloadParams.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1C024EAB0 (IPsecIsOptionsOffloadableOnInterface.c)
 *     IPsecOffloadIfCapacity @ 0x1C024EB34 (IPsecOffloadIfCapacity.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0087534 (WfpNamedPoolFree.c)
 *     IPSecDeRefNlInterface @ 0x1C0185560 (IPSecDeRefNlInterface.c)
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
