/*
 * XREFs of ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E920C
 * Callers:
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1803DAF90 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E8570 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803E9E34 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x1803E66E4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z @ 0x1803E7634 (-HandleAppComands@CHardwareButtonFlyout@@QEAAXK_N@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803E77D0 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1803E87FC (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803E8874 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E8C54 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E8F14 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E9068 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1803EA4D8 (-UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803EAB70 (IsolationAwareLoadIconWithScaleDown.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EB4F4 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1803F7B34 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyout(CHardwareButtonFlyout *this, int a2, __int64 a3)
{
  unsigned int v3; // r15d
  int DefaultEndpoint; // edi
  char v7; // r12
  int v8; // eax
  int v9; // esi
  LONG WindowLongW; // eax
  LONG v11; // r8d
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // r13
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int64 v19; // rdx
  CHardwareButtonFlyout *v20; // rcx
  HICON *v21; // rsi
  int v22; // eax
  int v23; // edx
  HICON v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // r12
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // r14
  CHardwareButtonFlyout *v29; // rcx
  HICON v30; // rdx
  HICON v31; // rax
  CHardwareButtonFlyout *v32; // rcx
  HICON v33; // rdx
  HICON v34; // rax
  CHardwareButtonFlyout *v35; // rcx
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // r13
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // r14
  CHardwareButtonFlyout *v40; // rcx
  HICON v41; // rdx
  HICON v42; // rax
  HICON v43; // rdx
  HICON v44; // rax
  unsigned __int16 v45; // ax
  DirectUI::Element *v46; // rax
  DirectUI::Element *v47; // rsi
  int v48; // edx
  UINT v49; // edx
  __int64 v50; // r8
  unsigned __int16 v52; // ax
  DirectUI::Element *v53; // rax
  CHardwareButtonFlyout *v54; // rcx
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  char v57[8]; // [rsp+30h] [rbp-D0h] BYREF
  DirectUI::Element *v58; // [rsp+38h] [rbp-C8h]
  DirectUI::Element *v59; // [rsp+40h] [rbp-C0h]
  DirectUI::Element *v60; // [rsp+48h] [rbp-B8h]
  tagAR_STATE pState; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v62[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF

  v3 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v62);
  DefaultEndpoint = 0;
  v7 = 1;
  ScaleRelativePixelsForDevice(0LL);
  v9 = v8;
  IsWindowVisible(*((HWND *)this + 12));
  *((_BYTE *)this + 242) = 0;
  *((_BYTE *)this + 440) = 0;
  if ( *((_BYTE *)this + 240) || (DefaultEndpoint = CHardwareButtonFlyout::Initialize(this), DefaultEndpoint >= 0) )
  {
    WindowLongW = GetWindowLongW(*((HWND *)this + 12), -20);
    if ( a2 == 5 )
      v11 = WindowLongW | 0x20;
    else
      v11 = (WindowLongW ^ 0x20) & WindowLongW;
    SetWindowLongW(*((HWND *)this + 12), -20, v11);
    v12 = StrToID(L"BrightnessRoot");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v12);
    v14 = StrToID(L"AudioRoot");
    *(_QWORD *)v62 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v14);
    v15 = StrToID(L"RadioRoot");
    v58 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v15);
    v16 = StrToID(L"AutoLockRoot");
    v59 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v16);
    v17 = StrToID(L"PrivacyUIRoot");
    v18 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v17);
    v57[0] = 0;
    v60 = v18;
    MTCUITelemetry::Set_isAudioFlyout<bool>(v57, v19);
    if ( (a2 & 0xFFFFFFFB) != 0 )
    {
      switch ( a2 )
      {
        case 3:
          if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v20) )
          {
            v21 = (HICON *)((char *)this + 232);
            if ( !*((_QWORD *)this + 29) )
            {
              ScaleRelativePixelsForDevice(0LL);
              v23 = 5412;
LABEL_15:
              IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), v23, v22, v22, (__int64)v21);
              v24 = DuplicateIcon(0LL, *v21);
              DUI_SetElementIcon(*((_QWORD *)this + 45), v24);
            }
          }
          else
          {
            v21 = (HICON *)((char *)this + 224);
            if ( !*((_QWORD *)this + 28) )
            {
              ScaleRelativePixelsForDevice(0LL);
              v23 = 5411;
              goto LABEL_15;
            }
          }
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this);
          DirectUI::Element::SetLayoutPos(v58, -3);
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(Descendent, 4);
          *((_DWORD *)this + 92) = 5;
LABEL_87:
          CHardwareButtonFlyout::RefreshFlyoutWindow(this, v3);
          CHardwareButtonFlyout::HandleAppComands(this, v3);
          goto LABEL_68;
        case 1:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v59, -3);
          DirectUI::Element::SetLayoutPos(v60, -3);
          DirectUI::Element::SetLayoutPos(v58, 4);
          memset_0(Buffer, 0, 0x200uLL);
          v25 = StrToID(L"RadioStateElement");
          v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v25);
          v27 = StrToID(L"AirplaneIconElement");
          v28 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v27);
          if ( v3 == 3 )
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2275u, Buffer, 256);
            if ( *((_QWORD *)this + 19) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v29) )
              {
                v30 = (HICON)*((_QWORD *)this + 22);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5408, v9, v9, (__int64)this + 176);
                  v30 = (HICON)*((_QWORD *)this + 22);
                }
              }
              else
              {
                v30 = (HICON)*((_QWORD *)this + 20);
                if ( !v30 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5406, v9, v9, (__int64)this + 160);
                  v30 = (HICON)*((_QWORD *)this + 20);
                }
              }
              v31 = DuplicateIcon(0LL, v30);
              DUI_SetElementIcon(v28, v31);
              *((_DWORD *)this + 92) = 3;
            }
          }
          else
          {
            if ( v3 != 4 )
              goto LABEL_87;
            LoadStringW((HINSTANCE)&_ImageBase, 0x2276u, Buffer, 256);
            if ( *((_QWORD *)this + 19) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v32) )
              {
                v33 = (HICON)*((_QWORD *)this + 23);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5409, v9, v9, (__int64)this + 184);
                  v33 = (HICON)*((_QWORD *)this + 23);
                }
              }
              else
              {
                v33 = (HICON)*((_QWORD *)this + 21);
                if ( !v33 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5407, v9, v9, (__int64)this + 168);
                  v33 = (HICON)*((_QWORD *)this + 21);
                }
              }
              v34 = DuplicateIcon(0LL, v33);
              DUI_SetElementIcon(v28, v34);
              *((_DWORD *)this + 92) = 4;
            }
          }
          if ( *((_DWORD *)this + 101) && DirectUI::Element::GetDirection(v26) != 1 )
            DirectUI::Element::SetDirection(v26, 1);
          DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)Buffer);
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v35, v26, Buffer, *((OLECHAR **)this + 4));
          DirectUI::Element::SetAccValue(v28, (const unsigned __int16 *)Buffer);
          goto LABEL_87;
        case 2:
          DirectUI::Element::SetLayoutPos(Descendent, -3);
          DirectUI::Element::SetLayoutPos(v58, -3);
          DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
          DirectUI::Element::SetLayoutPos(v59, 4);
          DirectUI::Element::SetLayoutPos(v60, -3);
          v36 = StrToID(L"LockStateElement");
          v37 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v36);
          v38 = StrToID(L"AutoLockIconElement");
          v39 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v38);
          GetAutoRotationState(&pState);
          memset_0(Buffer, 0, 0x200uLL);
          v40 = (CHardwareButtonFlyout *)(unsigned int)pState;
          if ( pState )
          {
            if ( pState == AR_DISABLED )
            {
              LoadStringW((HINSTANCE)&_ImageBase, 0x2266u, Buffer, 256);
              if ( *((_QWORD *)this + 19) )
              {
                if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v40) )
                {
                  v41 = (HICON)*((_QWORD *)this + 27);
                  if ( !v41 )
                  {
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5405, v9, v9, (__int64)this + 216);
                    v41 = (HICON)*((_QWORD *)this + 27);
                  }
                }
                else
                {
                  v41 = (HICON)*((_QWORD *)this + 25);
                  if ( !v41 )
                  {
                    IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5403, v9, v9, (__int64)this + 200);
                    v41 = (HICON)*((_QWORD *)this + 25);
                  }
                }
                v42 = DuplicateIcon(0LL, v41);
                DUI_SetElementIcon(v39, v42);
                *((_DWORD *)this + 92) = 2;
              }
            }
            else
            {
              v7 = 0;
            }
          }
          else
          {
            LoadStringW((HINSTANCE)&_ImageBase, 0x2265u, Buffer, 256);
            if ( *((_QWORD *)this + 19) )
            {
              if ( (unsigned int)CHardwareButtonFlyout::UseDarkIcons(v40) )
              {
                v43 = (HICON)*((_QWORD *)this + 26);
                if ( !v43 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5404, v9, v9, (__int64)this + 208);
                  v43 = (HICON)*((_QWORD *)this + 26);
                }
              }
              else
              {
                v43 = (HICON)*((_QWORD *)this + 24);
                if ( !v43 )
                {
                  IsolationAwareLoadIconWithScaleDown(*((_QWORD *)this + 19), 5402, v9, v9, (__int64)this + 192);
                  v43 = (HICON)*((_QWORD *)this + 24);
                }
              }
              v44 = DuplicateIcon(0LL, v43);
              DUI_SetElementIcon(v39, v44);
              *((_DWORD *)this + 92) = 1;
            }
          }
          CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v40, v37, Buffer, *((OLECHAR **)this + 5));
          DirectUI::Element::SetContentString(v37, (const unsigned __int16 *)Buffer);
          DirectUI::Element::SetAccValue(v39, (const unsigned __int16 *)Buffer);
LABEL_86:
          if ( v7 )
            goto LABEL_87;
LABEL_67:
          ShowWindow(*((HWND *)this + 12), 0);
          goto LABEL_68;
      }
      if ( a2 != 5 )
        goto LABEL_87;
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v60, 4);
      if ( v3 == 4 )
      {
        v7 = 0;
      }
      else
      {
        *(_QWORD *)v62 = 0LL;
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, (((v3 - 1) & 0xFFFFFFFD) != 0) + 8835, v62, 4) - 1) > 3 )
          goto LABEL_66;
        v45 = StrToID(L"PrivacyUIHwIconElement");
        v46 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v45);
        v47 = v46;
        if ( !v46 )
          goto LABEL_72;
        DefaultEndpoint = DirectUI::Element::SetContentString(v46, (const unsigned __int16 *)v62);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        memset_0(Buffer, 0, 0x208uLL);
        v48 = 0;
        if ( v3 - 2 <= 1 )
        {
          LOBYTE(v48) = v3 != 3;
          v49 = v48 + 8837;
        }
        else
        {
          LOBYTE(v48) = v3 != 1;
          v49 = v48 + 8833;
        }
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v49, Buffer, 260) - 1) > 0x103 )
        {
LABEL_66:
          DefaultEndpoint = -2147024774;
          goto LABEL_67;
        }
        v52 = StrToID(L"PrivacyUIHwDescriptionElement");
        v53 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v52);
        if ( !v53 )
        {
LABEL_72:
          DefaultEndpoint = -2147418113;
          goto LABEL_67;
        }
        DefaultEndpoint = DirectUI::Element::SetContentString(v53, (const unsigned __int16 *)Buffer);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        DefaultEndpoint = DirectUI::Element::SetAccValue(v47, (const unsigned __int16 *)Buffer);
        if ( DefaultEndpoint < 0 )
          goto LABEL_67;
        DefaultEndpoint = CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
                            v54,
                            v47,
                            Buffer,
                            *((OLECHAR **)this + 6));
      }
      if ( DefaultEndpoint < 0 )
        goto LABEL_67;
      goto LABEL_86;
    }
    *((_BYTE *)this + 242) = a2 == 4;
    v55 = *((_QWORD *)this + 52);
    if ( !v55 || *(_BYTE *)(v55 + 8) )
    {
      DefaultEndpoint = CEndpointManager::GetDefaultEndpoint(
                          *((CEndpointManager **)this + 3),
                          (struct CEndpointMonitor **)this + 52);
      if ( DefaultEndpoint >= 0 )
        goto LABEL_84;
      v7 = 0;
    }
    if ( DefaultEndpoint < 0 )
    {
LABEL_85:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      DirectUI::Element::SetLayoutPos(v58, -3);
      DirectUI::Element::SetLayoutPos(v59, -3);
      DirectUI::Element::SetLayoutPos(v60, -3);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v62, 4);
      *((_DWORD *)this + 92) = 0;
      v57[0] = 1;
      MTCUITelemetry::Set_isAudioFlyout<bool>(v57, v56);
      goto LABEL_86;
    }
LABEL_84:
    CHardwareButtonFlyout::RespondToAudioChangeNotification(this, *((struct CEndpointMonitor **)this + 52), 0);
    goto LABEL_85;
  }
LABEL_68:
  CHardwareButtonFlyout::SetActiveTime(this);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &TDBN_AudioFlyout_Display_Stop,
      v50,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v62);
  return (unsigned int)DefaultEndpoint;
}
