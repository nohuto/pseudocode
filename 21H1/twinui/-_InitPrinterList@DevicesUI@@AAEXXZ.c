/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AAEXXZ @ 0x104037C0
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ??0CCollapsibleDeviceList@@IAE@IW4_DeviceInterfaceType@@@Z @ 0x10402101 (--0CCollapsibleDeviceList@@IAE@IW4_DeviceInterfaceType@@@Z.c)
 *     ?Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@PAUIDeviceElementNotify@@_NPAUIDeviceElementSource@@PAK@Z @ 0x104066CA (-Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@PAUIDeviceElementNotif.c)
 */

void __thiscall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ebx
  int *v4; // ecx
  int v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  int v8; // eax
  struct IUnknown *v9; // [esp-14h] [ebp-18h]
  int v10; // [esp-10h] [ebp-14h]
  char v11; // [esp-Ch] [ebp-10h]
  struct IDeviceElementSource *v12; // [esp-8h] [ebp-Ch]
  unsigned int *v13; // [esp-4h] [ebp-8h]

  if ( !**((_BYTE **)this + 105) )
    goto LABEL_11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_PrintTargetsEnum_Start,
      0);
  v2 = operator new(0x23Cu);
  v3 = v2;
  v4 = std::nothrow;
  if ( v2 )
  {
    v10 = *((_DWORD *)this + 105);
    v5 = *(_DWORD *)(v10 + 16);
    CCollapsibleDeviceList::CCollapsibleDeviceList(v2, v10, v10);
    v3[8] = v5;
    v3[139] = 1;
  }
  else
  {
    v3 = 0;
  }
  *((_DWORD *)this + 67) = v3;
  if ( v3 )
  {
    v13 = (unsigned int *)v4;
    v12 = (struct IDeviceElementSource *)*((_DWORD *)this + 108);
    v11 = *((_BYTE *)this + 440);
    v9 = (struct IUnknown *)*((_DWORD *)this + 107);
    v6 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v8 = CCollapsibleDeviceList::Initialize(
           *((HINSTANCE *)this + 67),
           Descendent,
           v9,
           (DevicesUI *)((char *)this + 264),
           v11,
           v12,
           v13);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 < 0 )
  {
LABEL_11:
    *(_BYTE *)(*((_DWORD *)this + 105) + 12) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
