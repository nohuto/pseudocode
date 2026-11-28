/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x1801810BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::Run @ 0x180182100 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F794 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180067390 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017CF18 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017FF6C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182624 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 a2)
{
  int v2; // edi
  struct IApplicationView *v4; // rbx
  const unsigned __int16 *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // r15
  HWND v9; // r9
  int v10; // ecx
  int v11; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  bool v13; // al
  LONG WindowLongW; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-40h]
  struct BroadcastDVRActiveAppInfo *v24; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-10h]
  HWND v26; // [rsp+A0h] [rbp+40h] BYREF
  bool v27; // [rsp+A8h] [rbp+48h] BYREF
  HWND v28; // [rsp+B0h] [rbp+50h] BYREF
  struct IApplicationView *v29; // [rsp+B8h] [rbp+58h] BYREF

  v2 = a2;
  v4 = (struct IApplicationView *)*((_QWORD *)this + 43);
  v29 = v4;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v29);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v24, (__int64 *)this + 44);
  v26 = 0LL;
  v28 = 0LL;
  switch ( v2 )
  {
    case '7':
      v5 = L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      v5 = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      v5 = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      v5 = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      v5 = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      v5 = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      v5 = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      v5 = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      v5 = L"UNKNOWN";
      break;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v2, v5);
  v7 = v24;
  if ( v4 )
  {
    if ( *((_BYTE *)v24 + 17) )
      goto LABEL_53;
    if ( !*(_QWORD *)v24 )
    {
      v27 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v24 + 16),
        &v27,
        &v26,
        &v28);
      *(_QWORD *)v7 = v26;
      *((_QWORD *)v7 + 1) = v28;
    }
    DesktopWindow = *(HWND *)v7;
    LOBYTE(v4) = *((_BYTE *)v7 + 16);
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
    v13 = (*((_DWORD *)v7 + 14) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v9 = DesktopWindow;
    v10 = (*((_BYTE *)this + 529) != 0 ? 98 : 96) | 4;
    if ( !*((_BYTE *)this + 530) )
      v10 = *((_BYTE *)this + 529) != 0 ? 98 : 96;
    v11 = v10 | 8;
    if ( !*((_BYTE *)this + 531) )
      v11 = v10;
    AppNotificationFlagsFromAppInfo = v11 | 0x10;
    if ( !*((_BYTE *)this + 532) )
      AppNotificationFlagsFromAppInfo = v11;
    v13 = 1;
  }
  v27 = v13;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v9, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v15 = v2 - 55;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  v20 = v19 - 1;
                  if ( v20 )
                  {
                    v21 = v20 - 1;
                    if ( v21 )
                    {
                      if ( v21 != 1 )
                        goto LABEL_53;
                      v22 = 31LL;
                      goto LABEL_50;
                    }
                    v22 = 30LL;
                  }
                  else
                  {
                    v22 = 29LL;
                  }
                }
                else
                {
                  v22 = 28LL;
                }
LABEL_49:
                if ( !(_BYTE)v4 )
                  goto LABEL_53;
                goto LABEL_50;
              }
              v22 = 27LL;
            }
            else
            {
              v22 = 26LL;
            }
          }
          else
          {
            v22 = 25LL;
          }
LABEL_50:
          LOBYTE(v23) = 0;
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v22,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            v23,
            &v27,
            0LL);
          if ( v27 && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_53;
        }
        v22 = 24LL;
        LOBYTE(v4) = 1;
        goto LABEL_49;
      }
    }
  }
LABEL_53:
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
}
