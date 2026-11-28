/*
 * XREFs of ?OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z @ 0x10405760
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z @ 0x10405B4F (-_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z.c)
 */

void __thiscall DeviceHierarchy::OnEvent(DeviceHierarchy *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // si
  int v4; // ecx
  _DWORD *(__stdcall *v5)(_DWORD *); // [esp+8h] [ebp-4h] BYREF

  v5 = AnimatedTouchButton::ClickDone;
  if ( operator==(a2 + 1, &v5) )
  {
    ID = DirectUI::Element::GetID(*a2);
    if ( ID == (unsigned __int16)StrToID(L"eTapToSendView") )
    {
      DeviceHierarchy::_HandleInvokeDevicesUI(this, v4);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    FlowUIBase::OnEvent(this, (struct DirectUI::Event *)a2);
}
