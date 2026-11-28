/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8
 * Callers:
 *     ?Show@CAudioFlyoutController@@UAGJHK@Z @ 0x103B71D0 (-Show@CAudioFlyoutController@@UAGJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z @ 0x103C242D (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QAEJIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SGX$$QA_N@Z @ 0x103BFD4B (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SGX$$QA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z @ 0x103C0766 (-HandleAppComands@CHardwareButtonFlyout@@QAEXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z @ 0x103C13D9 (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ @ 0x103C18AE (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19AC (-SetActiveTime@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AAEHXZ @ 0x103C289F (-UseDarkIcons@CHardwareButtonFlyout@@AAEHXZ.c)
 *     _IsolationAwareLoadIconWithScaleDown@20 @ 0x103C2E47 (_IsolationAwareLoadIconWithScaleDown@20.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z @ 0x103C35A4 (-GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x103CCE0C (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

int __thiscall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, unsigned int a3)
{
  int DefaultEndpoint; // edi
  int v5; // eax
  LONG WindowLongW; // eax
  LONG v7; // ecx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  CHardwareButtonFlyout *v13; // ecx
  bool v14; // zf
  HICON *v15; // ebx
  int v16; // eax
  int v17; // ecx
  HICON v18; // eax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // ebx
  CHardwareButtonFlyout *v22; // ecx
  char *v23; // ecx
  HICON v24; // eax
  HICON v25; // eax
  CHardwareButtonFlyout *v26; // ecx
  char *v27; // ecx
  HICON v28; // eax
  HICON v29; // eax
  CHardwareButtonFlyout *v30; // ecx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // ebx
  CHardwareButtonFlyout *v34; // ecx
  char *v35; // ecx
  HICON v36; // eax
  HICON v37; // eax
  char *v38; // ecx
  HICON v39; // eax
  HICON v40; // eax
  UINT v41; // eax
  unsigned __int16 v42; // ax
  DirectUI::Element *v43; // ebx
  int StringW; // eax
  int v45; // ecx
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // eax
  CHardwareButtonFlyout *v49; // ecx
  int v50; // eax
  bool v51; // cl
  size_t v52; // [esp+0h] [ebp-244h]
  HWND v53; // [esp+0h] [ebp-244h]
  int v54; // [esp+0h] [ebp-244h]
  char *v55; // [esp+0h] [ebp-244h]
  char *v56; // [esp+0h] [ebp-244h]
  char *v57; // [esp+0h] [ebp-244h]
  char *v58; // [esp+0h] [ebp-244h]
  DirectUI::Element *v59; // [esp+10h] [ebp-234h]
  DirectUI::Element *v60; // [esp+14h] [ebp-230h]
  DirectUI::Element *v61; // [esp+18h] [ebp-22Ch]
  tagAR_STATE pState; // [esp+1Ch] [ebp-228h] BYREF
  int v63; // [esp+20h] [ebp-224h]
  char v64; // [esp+26h] [ebp-21Eh] BYREF
  char v65; // [esp+27h] [ebp-21Dh]
  _BYTE v66[8]; // [esp+28h] [ebp-21Ch] BYREF
  WCHAR v67[2]; // [esp+30h] [ebp-214h] BYREF
  struct DirectUI::Element *Descendent; // [esp+34h] [ebp-210h]
  WCHAR displayString[4]; // [esp+38h] [ebp-20Ch] BYREF
  WCHAR Buffer[256]; // [esp+40h] [ebp-204h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)TDBN_AudioFlyout_Display_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v66);
  v65 = 1;
  DefaultEndpoint = 0;
  v5 = ScaleRelativePixelsForDevice(0, 36.0);
  v53 = (HWND)*((_DWORD *)this + 14);
  v63 = v5;
  IsWindowVisible(v53);
  *((_BYTE *)this + 134) = 0;
  *((_BYTE *)this + 260) = 0;
  if ( *((_BYTE *)this + 132) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 14), -20);
    if ( a2 == 5 )
      v7 = WindowLongW | 0x20;
    else
      v7 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 14), -20, v7);
    v8 = StrToID(L"BrightnessRoot");
    pState = (tagAR_STATE)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v8);
    v9 = StrToID(L"AudioRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v9);
    v10 = StrToID(L"RadioRoot");
    v61 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v10);
    v11 = StrToID(L"AutoLockRoot");
    v60 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v11);
    v12 = StrToID(L"PrivacyUIRoot");
    v59 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v12);
    v64 = 0;
    MTCUITelemetry::Set_isAudioFlyout<bool>(&v64);
    if ( a2 )
    {
      v14 = a2 == 4;
      if ( a2 != 4 )
      {
        switch ( a2 )
        {
          case 3:
            if ( CHardwareButtonFlyout::UseDarkIcons(v13) )
            {
              v15 = (HICON *)((char *)this + 128);
              if ( !*((_DWORD *)this + 32) )
                goto LABEL_15;
            }
            else
            {
              v15 = (HICON *)((char *)this + 124);
              if ( !*((_DWORD *)this + 31) )
              {
LABEL_15:
                v16 = ScaleRelativePixelsForDevice(0, 16.0);
                IsolationAwareLoadIconWithScaleDown(v16, v16, v15);
                v54 = v17;
                v18 = DuplicateIcon(0, *v15);
                DUI_SetElementIcon(*((_DWORD *)this + 50), v18, v54);
              }
            }
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
            DirectUI::Element::SetLayoutPos(v61, -3);
            DirectUI::Element::SetLayoutPos(v60, -3);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)pState, 4);
            *((_DWORD *)this + 51) = 5;
LABEL_92:
            CHardwareButtonFlyout::RefreshFlyoutWindow(this, a3);
            CHardwareButtonFlyout::HandleAppComands(this, a3, v51);
            goto LABEL_72;
          case 1:
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)pState, -3);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v60, -3);
            DirectUI::Element::SetLayoutPos(v59, -3);
            DirectUI::Element::SetLayoutPos(v61, 4);
            LODWORD(v52) = 512;
            memset(Buffer, 0, v52);
            v19 = StrToID(L"RadioStateElement");
            Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v19);
            v20 = StrToID(L"AirplaneIconElement");
            v21 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v20);
            if ( a3 == 3 )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
              if ( *((_DWORD *)this + 22) )
              {
                if ( CHardwareButtonFlyout::UseDarkIcons(v22) )
                {
                  v23 = (char *)this + 100;
                  v24 = (HICON)*((_DWORD *)this + 25);
                  if ( !v24 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 100);
                    v24 = (HICON)*((_DWORD *)this + 25);
                  }
                }
                else
                {
                  v23 = (char *)this + 92;
                  v24 = (HICON)*((_DWORD *)this + 23);
                  if ( !v24 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 92);
                    v24 = (HICON)*((_DWORD *)this + 23);
                  }
                }
                v55 = v23;
                v25 = DuplicateIcon(0, v24);
                DUI_SetElementIcon(v21, v25, v55);
                *((_DWORD *)this + 51) = 3;
              }
            }
            else
            {
              if ( a3 != 4 )
                goto LABEL_92;
              LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
              if ( *((_DWORD *)this + 22) )
              {
                if ( CHardwareButtonFlyout::UseDarkIcons(v26) )
                {
                  v27 = (char *)this + 104;
                  v28 = (HICON)*((_DWORD *)this + 26);
                  if ( !v28 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 104);
                    v28 = (HICON)*((_DWORD *)this + 26);
                  }
                }
                else
                {
                  v27 = (char *)this + 96;
                  v28 = (HICON)*((_DWORD *)this + 24);
                  if ( !v28 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 96);
                    v28 = (HICON)*((_DWORD *)this + 24);
                  }
                }
                v56 = v27;
                v29 = DuplicateIcon(0, v28);
                DUI_SetElementIcon(v21, v29, v56);
                *((_DWORD *)this + 51) = 4;
              }
            }
            if ( *((_DWORD *)this + 60) && DirectUI::Element::GetDirection(Descendent) != 1 )
              DirectUI::Element::SetDirection(Descendent, 1);
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)Buffer);
            CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v30, Descendent, Buffer, *((OLECHAR **)this + 6));
            DirectUI::Element::SetAccValue(v21, (const unsigned __int16 *)Buffer);
            goto LABEL_92;
          case 2:
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)pState, -3);
            DirectUI::Element::SetLayoutPos(v61, -3);
            DirectUI::Element::SetLayoutPos(Descendent, -3);
            DirectUI::Element::SetLayoutPos(v60, 4);
            DirectUI::Element::SetLayoutPos(v59, -3);
            v31 = StrToID(L"LockStateElement");
            Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v31);
            v32 = StrToID(L"AutoLockIconElement");
            v33 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v32);
            GetAutoRotationState(&pState);
            LODWORD(v52) = 512;
            memset(Buffer, 0, v52);
            if ( pState )
            {
              if ( pState == AR_DISABLED )
              {
                LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
                if ( *((_DWORD *)this + 22) )
                {
                  if ( CHardwareButtonFlyout::UseDarkIcons(v34) )
                  {
                    v35 = (char *)this + 120;
                    v36 = (HICON)*((_DWORD *)this + 30);
                    if ( !v36 )
                    {
                      IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 120);
                      v36 = (HICON)*((_DWORD *)this + 30);
                    }
                  }
                  else
                  {
                    v35 = (char *)this + 112;
                    v36 = (HICON)*((_DWORD *)this + 28);
                    if ( !v36 )
                    {
                      IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 112);
                      v36 = (HICON)*((_DWORD *)this + 28);
                    }
                  }
                  v57 = v35;
                  v37 = DuplicateIcon(0, v36);
                  DUI_SetElementIcon(v33, v37, v57);
                  *((_DWORD *)this + 51) = 2;
                }
              }
              else
              {
                v65 = 0;
              }
            }
            else
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
              if ( *((_DWORD *)this + 22) )
              {
                if ( CHardwareButtonFlyout::UseDarkIcons(v34) )
                {
                  v38 = (char *)this + 116;
                  v39 = (HICON)*((_DWORD *)this + 29);
                  if ( !v39 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 116);
                    v39 = (HICON)*((_DWORD *)this + 29);
                  }
                }
                else
                {
                  v38 = (char *)this + 108;
                  v39 = (HICON)*((_DWORD *)this + 27);
                  if ( !v39 )
                  {
                    IsolationAwareLoadIconWithScaleDown(v63, v63, (char *)this + 108);
                    v39 = (HICON)*((_DWORD *)this + 27);
                  }
                }
                v58 = v38;
                v40 = DuplicateIcon(0, v39);
                DUI_SetElementIcon(v33, v40, v58);
                *((_DWORD *)this + 51) = 1;
              }
            }
            CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v34, Descendent, Buffer, *((OLECHAR **)this + 7));
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)Buffer);
            DirectUI::Element::SetAccValue(v33, (const unsigned __int16 *)Buffer);
LABEL_91:
            if ( v65 )
              goto LABEL_92;
LABEL_71:
            ShowWindow(*((HWND *)this + 14), 0);
            goto LABEL_72;
        }
        if ( a2 != 5 )
          goto LABEL_92;
        DirectUI::Element::SetLayoutPos((DirectUI::Element *)pState, -3);
        DirectUI::Element::SetLayoutPos(v61, -3);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        DirectUI::Element::SetLayoutPos(v60, -3);
        DirectUI::Element::SetLayoutPos(v59, 4);
        if ( a3 == 4 )
        {
          v65 = 0;
        }
        else
        {
          *(_DWORD *)v67 = 0;
          Descendent = 0;
          if ( a3 == 3 || (v41 = 8836, a3 == 1) )
            v41 = 8835;
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v41, v67, 4) - 1) > 3 )
            goto LABEL_70;
          v42 = StrToID(L"PrivacyUIHwIconElement");
          v43 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v42);
          if ( !v43 )
            goto LABEL_76;
          DefaultEndpoint = DirectUI::Element::SetContentString(v43, (const unsigned __int16 *)v67);
          if ( DefaultEndpoint < 0 )
            goto LABEL_71;
          LODWORD(v52) = 520;
          memset(displayString, 0, v52);
          if ( a3 == 2 || a3 == 3 )
            StringW = LoadStringW((HINSTANCE)&_ImageBase, (a3 != 3) + 8837, displayString, 260);
          else
            StringW = LoadStringW((HINSTANCE)&_ImageBase, (a3 != 1) + 8833, displayString, 260);
          if ( (unsigned int)(StringW - 1) > 0x103 )
          {
LABEL_70:
            DefaultEndpoint = -2147024774;
            goto LABEL_71;
          }
          v47 = StrToID(L"PrivacyUIHwDescriptionElement");
          v48 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v47);
          if ( !v48 )
          {
LABEL_76:
            DefaultEndpoint = -2147418113;
            goto LABEL_71;
          }
          DefaultEndpoint = DirectUI::Element::SetContentString(v48, (const unsigned __int16 *)displayString);
          if ( DefaultEndpoint < 0 )
            goto LABEL_71;
          DefaultEndpoint = DirectUI::Element::SetAccValue(v43, (const unsigned __int16 *)displayString);
          if ( DefaultEndpoint < 0 )
            goto LABEL_71;
          DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                              v49,
                              v43,
                              displayString,
                              *((OLECHAR **)this + 8));
        }
        if ( DefaultEndpoint < 0 )
          goto LABEL_71;
        goto LABEL_91;
      }
    }
    else
    {
      v14 = 0;
    }
    *((_BYTE *)this + 134) = v14;
    v50 = *((_DWORD *)this + 62);
    if ( !v50 || *(_BYTE *)(v50 + 4) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 5),
                          (struct CEndpointMonitor **)this + 62);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_89;
      v65 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_90:
      DirectUI::Element::SetLayoutPos((DirectUI::Element *)pState, -3);
      DirectUI::Element::SetLayoutPos(v61, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(Descendent, 4);
      *((_DWORD *)this + 51) = 0;
      v64 = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(&v64);
      goto LABEL_91;
    }
LABEL_89:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 62), 0);
    goto LABEL_90;
  }
LABEL_72:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)TDBN_AudioFlyout_Display_Stop,
      v45,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v66);
  return DefaultEndpoint;
}
