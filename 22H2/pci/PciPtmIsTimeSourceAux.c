/*
 * XREFs of PciPtmIsTimeSourceAux @ 0x1C00684BC
 * Callers:
 *     PciPtmControlInterface_QueryTimeSource @ 0x1C00683D0 (PciPtmControlInterface_QueryTimeSource.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     PciSendIoctl @ 0x1C00420F0 (PciSendIoctl.c)
 */

bool __fastcall PciPtmIsTimeSourceAux(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rcx
  int InputBuffer; // [rsp+30h] [rbp-38h] BYREF
  GUID v4; // [rsp+34h] [rbp-34h]
  __int64 v5; // [rsp+44h] [rbp-24h]

  v1 = *(_DEVICE_OBJECT **)(a1 + 264);
  InputBuffer = 1214866753;
  v5 = 0LL;
  v4 = GUID_DSD_PTM_ROOT_TIMER_SOURCE_AUX;
  return (int)PciSendIoctl(v1, 0x32C038u, &InputBuffer, 0x1Cu, 0LL, 0) >= 0;
}
