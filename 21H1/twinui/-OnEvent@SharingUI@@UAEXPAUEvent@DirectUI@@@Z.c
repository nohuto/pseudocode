/*
 * XREFs of ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ??$IsClassOf@VFindMoreAppsLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x1037CC02 (--$IsClassOf@VFindMoreAppsLink@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$IsClassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x1037CC2E (--$IsClassOf@VQuickLinkTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306 (-_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E530 (-_ActivateShortcut@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6 (-_ActivateStore@SharingUI@@AAEJXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z @ 0x1037E869 (-_ConvertHResultIntoUserMessage@SharingUI@@AAEXW4ShareSqmSourceAppErrorType@@JPBG_N@Z.c)
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateMainView@SharingUI@@AAEXXZ @ 0x103802CB (-_UpdateMainView@SharingUI@@AAEXXZ.c)
 */

void __thiscall SharingUI::OnEvent(SharingUI *this, struct DirectUI::Event *a2)
{
  int *v3; // esi
  int v4; // ecx
  int v5; // eax
  int *v6; // edx
  __int16 v7; // si
  int v8; // eax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // eax
  int v11; // ecx
  int v12; // eax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  int v15; // eax
  int v16; // esi
  DirectUI::SimpleTimer *v17; // [esp+Ch] [ebp-1Ch]
  DirectUI::SimpleTimer *v18; // [esp+10h] [ebp-18h] BYREF
  _BYTE v19[16]; // [esp+14h] [ebp-14h] BYREF

  v18 = (DirectUI::SimpleTimer *)DirectUI::PVLAnimation::TriggeredAnimationComplete;
  v3 = (int *)((char *)a2 + 4);
  if ( operator==((_DWORD *)a2 + 1, &v18) && *((_DWORD *)a2 + 3) == 4 )
  {
    v5 = *((_DWORD *)a2 + 6);
    if ( v5 != *((_DWORD *)this + 90) )
    {
      if ( v5 != *((_DWORD *)this + 91) )
        goto LABEL_51;
      *((_DWORD *)this + 91) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
        goto LABEL_50;
      v6 = Share_TransitionView_Stop;
      goto LABEL_37;
    }
    *((_DWORD *)this + 90) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v6 = Share_TransitionContent_Stop;
LABEL_37:
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)v6,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  else
  {
    v18 = (DirectUI::SimpleTimer *)DirectUI::TouchButton::Click;
    if ( operator==(v3, &v18) )
    {
      v7 = StrToID(L"eSelectorButton");
      if ( DirectUI::Element::GetID(*(DirectUI::Element **)a2) == v7 )
      {
        SharingUI::_ShowSelectorFlyout(this, *(struct DirectUI::Element **)a2);
        goto LABEL_50;
      }
      v3 = (int *)((char *)a2 + 4);
    }
    v8 = *v3;
    if ( *v3 == SharableItemSelectionChangeEvent::SelectionChange )
    {
      SharingUI::_SelectSharableItem(this, *((_DWORD *)a2 + 5));
    }
    else if ( v8 == TileActivatedEvent::TileActivated )
    {
      SharingUI::_ActivateApplication(this, a2);
    }
    else if ( v8 == CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
    {
      v9 = StrToID(L"eMainList");
      Descendent = DirectUI::Element::FindDescendent(this, v9);
      SharingUI::_EnumApplications(this, Descendent, 0);
    }
    else
    {
      v18 = (DirectUI::SimpleTimer *)DirectUI::TouchButton::Click;
      if ( operator==(v3, &v18) )
      {
        if ( IsClassOf<QuickLinkTile>(*(void **)a2) )
        {
          SharingUI::_ActivateShortcut(this, a2);
        }
        else
        {
          if ( !IsClassOf<FindMoreAppsLink>(*(void **)a2) )
            goto LABEL_51;
          SharingUI::_ActivateStore(this);
        }
      }
      else
      {
        v12 = *v3;
        if ( *v3 == SharingUIRefreshEvent::ProgressShownMaximum )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_q(
              0xAu,
              &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              (char)this);
          }
          SharingUI::_ConvertHResultIntoUserMessage(this, v11, -2147417825, 0, 1);
          goto LABEL_50;
        }
        if ( v12 != SharingUIRefreshEvent::ShowProgress )
        {
          if ( v12 == SharingUIRefreshEvent::ProgressShownMinimum )
          {
            v17 = (SharingUI *)((char *)this + 304);
            v18 = (SharingUI *)((char *)this + 336);
          }
          else
          {
            if ( v12 != SharingUIRefreshEvent::FetchCompleted )
              goto LABEL_51;
            v18 = (SharingUI *)((char *)this + 336);
            if ( !*((_DWORD *)this + 84) )
              goto LABEL_51;
            v17 = (SharingUI *)((char *)this + 304);
            if ( !*((_DWORD *)this + 76) )
            {
              v17 = (SharingUI *)((char *)this + 304);
              v18 = (SharingUI *)((char *)this + 336);
              if ( *((_DWORD *)this + 80) )
                goto LABEL_51;
            }
          }
          v15 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 35) + 92))(
                  *(_DWORD *)(**((_DWORD **)this + 35) + 92),
                  *((_DWORD *)this + 35));
          v16 = v15;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_dq(
              12,
              (int)&WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              (char)this,
              v15);
          }
          if ( v16 != -2147483638 )
          {
            DirectUI::SimpleTimer::Stop(v17);
            DirectUI::SimpleTimer::Stop((SharingUI *)((char *)this + 320));
            DirectUI::SimpleTimer::Stop(v18);
            SharingUI::_UpdateMainView(this);
          }
          goto LABEL_50;
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_q(
            0xBu,
            &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            (char)this);
        }
        v13 = StrToID(L"eProgressForSourceQuery");
        v14 = DirectUI::Element::FindDescendent(this, v13);
        SharingUI::_TransitionViewTo(this, v14, 1);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          v6 = Share_ShowFetchProgress_Start;
          goto LABEL_37;
        }
      }
    }
  }
LABEL_50:
  *((_BYTE *)a2 + 8) = 1;
LABEL_51:
  if ( !*((_BYTE *)a2 + 8) )
    FlowUIBase::OnEvent(this, a2);
}
