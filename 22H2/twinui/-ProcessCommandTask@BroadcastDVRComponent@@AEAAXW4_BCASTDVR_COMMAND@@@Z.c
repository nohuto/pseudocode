/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x18017F4D0
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z @ 0x18017F788 (-ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AEAAXK@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___::Run @ 0x180180160 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b70c5209c5676cb8296daabd8d05eee7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18002F404 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017B0F4 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E00C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801806C4 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::ProcessCommandTask(__int64 a1, int a2)
{
  struct IApplicationView *v4; // rbx
  const unsigned __int16 *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  struct BroadcastDVRActiveAppInfo *v7; // r14
  unsigned int v8; // esi
  HWND DesktopWindow; // rbx
  HWND v10; // r9
  int v11; // ecx
  int v12; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  bool v14; // al
  LONG WindowLongW; // eax
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v23; // [rsp+20h] [rbp-40h]
  struct BroadcastDVRActiveAppInfo *v24; // [rsp+48h] [rbp-18h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-10h]
  HWND v26; // [rsp+A0h] [rbp+40h] BYREF
  bool v27; // [rsp+A8h] [rbp+48h] BYREF
  HWND v28; // [rsp+B0h] [rbp+50h] BYREF
  struct IApplicationView *v29; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *(struct IApplicationView **)(a1 + 344);
  v29 = v4;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v29);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v24, (__int64 *)(a1 + 352));
  v26 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v5 = L"RECORD_THAT";
        break;
      case 2:
        v5 = L"START_RECORD";
        break;
      case 3:
        v5 = L"STOP_RECORD";
        break;
      case 4:
        v5 = L"TAKE_SCREENSHOT";
        break;
      case 5:
        v5 = L"START_BROADCAST";
        break;
      case 6:
        v5 = L"STOP_BROADCAST";
        break;
      case 9:
        v5 = L"DEVELOPER_START_BROADCAST";
        break;
      default:
        v5 = L"UNKNOWN";
        break;
    }
  }
  else
  {
    v5 = L"OPEN_GAMEBAR";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(a2, v5);
  v7 = v24;
  v8 = 16;
  if ( v4 )
  {
    if ( *((_BYTE *)v24 + 17) )
      goto LABEL_56;
    if ( !*(_QWORD *)v24 )
    {
      v27 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)a1,
        v4,
        (struct BroadcastDVRActiveAppInfo *)((char *)v24 + 16),
        &v27,
        &v26,
        &v28);
      *(_QWORD *)v7 = v26;
      *((_QWORD *)v7 + 1) = v28;
    }
    DesktopWindow = *(HWND *)v7;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
    v14 = (*((_DWORD *)v7 + 14) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = DesktopWindow;
    v11 = (*(_BYTE *)(a1 + 529) != 0 ? 98 : 96) | 4;
    if ( !*(_BYTE *)(a1 + 530) )
      v11 = *(_BYTE *)(a1 + 529) != 0 ? 98 : 96;
    v12 = v11 | 8;
    if ( !*(_BYTE *)(a1 + 531) )
      v12 = v11;
    AppNotificationFlagsFromAppInfo = v12 | 0x10;
    if ( !*(_BYTE *)(a1 + 532) )
      AppNotificationFlagsFromAppInfo = v12;
    v14 = 1;
  }
  v27 = v14;
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( a2 > 5 )
        {
          v19 = a2 - 6;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                if ( v21 != 1 )
                  goto LABEL_56;
                v8 = 23;
              }
              else
              {
                v8 = 22;
              }
            }
            else
            {
              v8 = 21;
            }
          }
          else
          {
            v8 = 20;
          }
        }
        else if ( a2 == 5 )
        {
          v8 = 19;
        }
        else if ( a2 )
        {
          v16 = a2 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                if ( v18 != 1 )
                  goto LABEL_56;
                v8 = 18;
              }
              else
              {
                v8 = 17;
              }
            }
          }
          else
          {
            v8 = 15;
          }
        }
        else
        {
          v8 = 14;
        }
        LOBYTE(v23) = 0;
        BroadcastDVRComponent::SendShellNotificationToDVR(
          a1,
          v8,
          DesktopWindow,
          AppNotificationFlagsFromAppInfo,
          v23,
          &v27,
          0LL);
        if ( v27 && v7 )
          *((_DWORD *)v7 + 14) |= 2u;
      }
    }
  }
LABEL_56:
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
}
