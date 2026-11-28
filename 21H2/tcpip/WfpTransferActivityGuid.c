/*
 * XREFs of WfpTransferActivityGuid @ 0x1C01C1444
 * Callers:
 *     IPSecCreateSa @ 0x1C0181B44 (IPSecCreateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024BE24 (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x1C024C734 (IPSecRekeySa.c)
 * Callees:
 *     EtwEx_tidActivityInfoTransfer @ 0x1C00EF0A8 (EtwEx_tidActivityInfoTransfer.c)
 */

NTSTATUS __fastcall WfpTransferActivityGuid(const GUID *a1, const GUID *a2)
{
  NTSTATUS result; // eax
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v5) = 0;
    return EtwEx_tidActivityInfoTransfer((__int64)a1, (__int64)a2, a1, a2, v3, v4, v5);
  }
  return result;
}
