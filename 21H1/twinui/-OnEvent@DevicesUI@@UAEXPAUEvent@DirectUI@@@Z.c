/*
 * XREFs of ?OnEvent@DevicesUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x10402990
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403377 (-_HandleButtonClickEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z @ 0x104033D0 (-_HandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x10403F82 (-_PrintHandleEvent@DevicesUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 */

void __thiscall DevicesUI::OnEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  struct IDeviceItemElement *v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 68) == 1 )
    DevicesUI::_PrintHandleEvent(this, a2);
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( *((_DWORD *)a2 + 3) == 2 || !*((_DWORD *)a2 + 3) )
    {
      v3 = (struct IDeviceItemElement *)DirectUI::TouchButton::Click;
      if ( operator==((_DWORD *)a2 + 1, &v3)
        || (v3 = (struct IDeviceItemElement *)AnimatedTouchButton::ClickDone, operator==((_DWORD *)a2 + 1, &v3)) )
      {
        DevicesUI::_HandleButtonClickEvent(this, a2);
        if ( !*((_BYTE *)a2 + 8)
          && (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, struct IDeviceItemElement **))(**(_DWORD **)a2 + 100))(
               *(_DWORD *)(**(_DWORD **)a2 + 100),
               *(_DWORD *)a2,
               &_GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v3) >= 0 )
        {
          DevicesUI::_HandleDeviceTileClickEvent(this, v3, a2);
        }
      }
    }
    if ( !*((_BYTE *)a2 + 8) )
      FlowUIBase::OnEvent(this, a2);
  }
}
