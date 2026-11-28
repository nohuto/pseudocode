/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1C0144F94
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0142EA4 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSCheckNLAUsageOverride @ 0x1C022CC00 (EQoSCheckNLAUsageOverride.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, a2, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)v3);
}
