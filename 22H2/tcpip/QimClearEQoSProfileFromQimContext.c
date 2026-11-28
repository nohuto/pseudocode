/*
 * XREFs of QimClearEQoSProfileFromQimContext @ 0x1C01406D8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C00581A4 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0140D0C (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C0140A00 (QimIsEndpointQoSContextEmpty.c)
 */

void __fastcall QimClearEQoSProfileFromQimContext(__int64 a1)
{
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 0LL;
  if ( (unsigned __int8)QimIsEndpointQoSContextEmpty() )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0x65535145u);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
