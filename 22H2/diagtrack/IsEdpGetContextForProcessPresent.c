/*
 * XREFs of IsEdpGetContextForProcessPresent @ 0x180152DA4
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x18028B9E0 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18014DAF0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEdpGetContextForProcessPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180391858 == 1 )
    return 1;
  if ( dword_180391858 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180391858 = 2 - (v1 != 0);
  return result;
}
