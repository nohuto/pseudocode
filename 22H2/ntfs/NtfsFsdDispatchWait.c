/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00ED0A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 */

__int64 NtfsFsdDispatchWait()
{
  _BYTE v1[608]; // [rsp+20h] [rbp-278h] BYREF

  memset(v1, 0, 0x258uLL);
  return NtfsFsdDispatchSwitch(v1);
}
