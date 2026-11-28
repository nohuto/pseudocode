/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x1C0011A28
 * Callers:
 *     HidpEtwRundown @ 0x1C0019ABC (HidpEtwRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00119C8 (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 1u, &v4);
}
