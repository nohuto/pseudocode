/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z @ 0x1037976D (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0_N111PAK@Z.c)
 *     ElementWalkChildren__lambda_263c035f44ba496e7509fe1b49cfcbf2___ @ 0x1037CB46 (ElementWalkChildren__lambda_263c035f44ba496e7509fe1b49cfcbf2___.c)
 *     ?_UpdateAccName@SharingUI@@AAEXXZ @ 0x10380109 (-_UpdateAccName@SharingUI@@AAEXXZ.c)
 */

int __thiscall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  DirectUI::Element *v2; // ebx
  int v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v7; // esi
  int v8; // ecx
  int v9; // ecx
  struct DirectUI::Element *v10; // eax
  bool v11; // bl
  bool v12; // zf
  DirectUI::Element *v13; // ecx
  void *v15; // [esp+10h] [ebp-18h] BYREF
  _BYTE v16[16]; // [esp+14h] [ebp-14h] BYREF

  v2 = a2;
  v4 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 88) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 90) )
    {
      ElementWalkChildren__lambda_263c035f44ba496e7509fe1b49cfcbf2_(Descendent);
      *((_DWORD *)this + 90) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)Share_TransitionContent_Stop,
          v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v16);
    }
    v4 = DirectUI::Element::Add(v7, a2);
    if ( v4 >= 0 )
    {
      v4 = DirectUI::Element::SetLayoutPos(a2, -1);
      if ( v4 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (const EVENT_DESCRIPTOR *)Share_TransitionContent_Start,
            v9,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v16);
        v10 = (struct DirectUI::Element *)*((_DWORD *)this + 88);
        if ( !v10
          || (v15 = 0,
              v11 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                      &v15,
                      v10,
                      a2,
                      (_BYTE)this + 104,
                      1,
                      1,
                      (_BYTE)this + 104,
                      (unsigned int *)this + 90) >= 0,
              CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v15),
              v12 = !v11,
              v2 = a2,
              v12) )
        {
          v4 = DirectUI::Element::SetVisible(v2, 1);
          if ( v4 >= 0 )
          {
            v13 = (DirectUI::Element *)*((_DWORD *)this + 88);
            if ( v13 )
            {
              DirectUI::Element::DestroyAll(v13, 0);
              *((_DWORD *)this + 88) = 0;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)Share_TransitionContent_Stop,
              (int)v13,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v16);
        }
        if ( v4 >= 0 )
        {
          *((_DWORD *)this + 88) = v2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return v4;
}
