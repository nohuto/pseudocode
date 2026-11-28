/*
 * XREFs of ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109 (-_UpdateAccName@SharingUI@@AAEXXZ.c)
 */

void __userpurge SharingUI::_TransitionViewTo(
        SharingUI *this@<ecx>,
        struct DirectUI::Element *a2@<esi>,
        double a3@<st0>,
        struct DirectUI::Element *a4,
        bool a5)
{
  DirectUI::Element *v6; // ecx
  int v7; // ecx
  unsigned __int16 ID; // si
  int v9; // ecx
  __int16 v10; // si
  int v11; // ecx
  unsigned int *v12; // [esp+0h] [ebp-1Ch]
  _BYTE v13[16]; // [esp+8h] [ebp-14h] BYREF

  if ( a4 != *((struct DirectUI::Element **)this + 89) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_TransitionView_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    v6 = (DirectUI::Element *)*((_DWORD *)this + 89);
    if ( a5 )
    {
      a5 = FireContentTransition(a4, v6, a3, (SharingUI *)((char *)this + 364), a2, v12) >= 0;
      if ( !DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 57)) )
        FlowUIBase::_SetFocusOnFirstItem(this, a4);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(v6, -3);
      DirectUI::Element::SetLayoutPos(a4, -1);
    }
    if ( !a5 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_19;
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)Share_TransitionView_Stop,
        v7,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      ID = DirectUI::Element::GetID(a4);
      if ( ID != (unsigned __int16)StrToID(L"eProgressForSourceQuery") )
      {
LABEL_15:
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v10 = StrToID(L"eProgressForSourceQuery");
          if ( DirectUI::Element::GetID(*((DirectUI::Element **)this + 89)) == v10
            && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)Share_ShowFetchProgress_Stop,
              v11,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v13);
          }
        }
        goto LABEL_19;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)Share_ShowFetchProgress_Start,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v13);
        goto LABEL_15;
      }
    }
LABEL_19:
    *((_DWORD *)this + 89) = a4;
    SharingUI::_UpdateAccName(this);
  }
}
