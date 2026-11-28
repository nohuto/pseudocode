/*
 * XREFs of USBPORT_Check_DCA_Enabled @ 0x1C001BD88
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C003A398 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C003A8D8 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003ECB0 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C00406A0 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C0040ACC (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C0040B90 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_DCA_KeyEnabled @ 0x1C001BF5C (USBPORT_DCA_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_DCA_Enabled(__int64 a1)
{
  int *v1; // rbx
  char result; // al
  int v3; // ecx
  unsigned int v4; // ecx

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  result = USBPORT_DCA_KeyEnabled();
  v3 = v1[332];
  if ( result )
  {
    v4 = v3 | 0x10000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFEFFFF;
  }
  v1[332] = v4;
  return result;
}
