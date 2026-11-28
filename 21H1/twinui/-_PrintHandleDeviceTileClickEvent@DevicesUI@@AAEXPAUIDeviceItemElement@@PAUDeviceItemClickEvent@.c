/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x10403F0D
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z @ 0x104033D0 (-_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z.c)
 * Callees:
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07 (_McTemplateU0qz_EventWriteTransfer@16.c)
 */

void __thiscall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        unsigned int a4,
        struct DeviceDisplayItem *a5)
{
  DWORD CurrentProcessId; // eax
  int v6; // ecx
  DWORD pSessionId; // [esp+0h] [ebp-4h] BYREF

  pSessionId = (DWORD)this;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0qz_EventWriteTransfer(
        v6,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_Print_Start,
        pSessionId,
        (const unsigned __int16 *)a5 + 8);
  }
}
