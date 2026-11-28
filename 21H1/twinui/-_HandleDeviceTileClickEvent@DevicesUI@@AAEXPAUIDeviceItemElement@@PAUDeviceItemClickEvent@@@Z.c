/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z @ 0x104033D0
 * Callers:
 *     ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990 (-OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x10403F0D (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QAE_NPAVElement@DirectUI@@PAI@Z @ 0x104067F6 (-IsButtonFromList@CCollapsibleDeviceList@@QAE_NPAVElement@DirectUI@@PAI@Z.c)
 */

void __thiscall DevicesUI::_HandleDeviceTileClickEvent(
        CCollapsibleDeviceList **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3)
{
  DevicesUI *v4; // ecx
  struct IDeviceItemElement *v5; // [esp-10h] [ebp-20h]
  struct DeviceItemClickEvent *v6; // [esp-Ch] [ebp-1Ch]
  unsigned int v7; // [esp-8h] [ebp-18h]
  unsigned int v8; // [esp+8h] [ebp-8h] BYREF
  DeviceDisplayItem *v9; // [esp+Ch] [ebp-4h] BYREF

  if ( (**(int (__thiscall ***)(_DWORD, struct IDeviceItemElement *, DeviceDisplayItem **))a2)(**(_DWORD **)a2, a2, &v9) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(this[67], *(struct DirectUI::Element **)a3, &v8) )
    {
      if ( this[68] == (CCollapsibleDeviceList *)1 )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent(v4, v5, v6, v7, v9);
      }
      else if ( this[68] == (CCollapsibleDeviceList *)8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent((DevicesUI *)this, v5, v6, v7, v9);
      }
      *((_BYTE *)this + 284) = 1;
      *((_BYTE *)a3 + 8) = 1;
    }
    DeviceDisplayItem::Release(v9);
  }
}
