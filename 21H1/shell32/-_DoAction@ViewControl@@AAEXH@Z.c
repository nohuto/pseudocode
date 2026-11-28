/*
 * XREFs of ?_DoAction@ViewControl@@AAEXH@Z @ 0x69BAE6C5
 * Callers:
 *     ?DefaultAction@ViewControl@@UAEJXZ @ 0x69BAD350 (-DefaultAction@ViewControl@@UAEJXZ.c)
 *     ?OnEvent@ViewControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BAD620 (-OnEvent@ViewControl@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z @ 0x69BAF80E (-_ShowViewSlider@ViewControl@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_ViewControlClick@ViewControl@@AAEJXZ @ 0x69BAFA01 (-_ViewControlClick@ViewControl@@AAEJXZ.c)
 */

void __thiscall ViewControl::_DoAction(ViewControl *this, int a2)
{
  int v3; // ecx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  _BYTE v6[16]; // [esp+4h] [ebp-14h] BYREF

  if ( a2 )
  {
    if ( !*((_DWORD *)this + 41) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)ViewControl_UserSplitButtonClick_Start,
          (int)this,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v6);
      *((_DWORD *)this + 41) = 1;
      v4 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      ViewControl::_ShowViewSlider(this, Descendent);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)ViewControl_ViewModeChangeNotify_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    ViewControl::_ViewControlClick(this);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)ViewControl_ViewModeChangeNotify_Stop,
        v3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
  }
}
