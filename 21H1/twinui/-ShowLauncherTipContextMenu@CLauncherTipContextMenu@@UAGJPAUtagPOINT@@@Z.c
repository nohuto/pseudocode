/*
 * XREFs of ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UAGJPAUtagPOINT@@@Z @ 0x102BA210
 * Callers:
 *     ?v_WndProc@CLauncherTipContextMenu@@MAEJPAUHWND__@@IIJ@Z @ 0x102C1E70 (-v_WndProc@CLauncherTipContextMenu@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x102B90F8 (--0-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x102B97D5 (-Destroy@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QAEXXZ @ 0x102BA6F5 (-StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102BA777 (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z @ 0x102C1702 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z.c)
 *     ?_GetWorkArea@CLauncherTipContextMenu@@AAEJPAUtagRECT@@@Z @ 0x102C192F (-_GetWorkArea@CLauncherTipContextMenu@@AAEJPAUtagRECT@@@Z.c)
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x102C1B79 (-get@-$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AX.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x102C1C55 (-reset@-$shared_object@V-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D52C3 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z.c)
 */

int __stdcall CLauncherTipContextMenu::ShowLauncherTipContextMenu(CLauncherTipContextMenu *this, struct tagPOINT *a2)
{
  signed int v2; // edi
  int v3; // ecx
  CLauncherTipContextMenu *v4; // eax
  LONG right; // edx
  int v6; // ecx
  LANGID ThreadUILanguage; // ax
  int v8; // eax
  int v9; // esi
  CLauncherTipContextMenu *v10; // ecx
  signed int LastError; // eax
  void *v12; // ecx
  unsigned __int32 top; // ecx
  unsigned __int32 i; // esi
  void *v15; // ebx
  int v16; // eax
  ImmersiveContextMenuHelper *v18; // [esp+0h] [ebp-114h]
  HMENU v19; // [esp+4h] [ebp-110h]
  HWND v20; // [esp+8h] [ebp-10Ch]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+10h] [ebp-104h]
  int x; // [esp+14h] [ebp-100h] BYREF
  int y; // [esp+18h] [ebp-FCh]
  void *ppvOut; // [esp+1Ch] [ebp-F8h] BYREF
  char v25; // [esp+22h] [ebp-F2h]
  bool v26; // [esp+23h] [ebp-F1h]
  void **v27; // [esp+24h] [ebp-F0h] BYREF
  _BYTE v28[12]; // [esp+28h] [ebp-ECh] BYREF
  int v29; // [esp+34h] [ebp-E0h]
  char *v30; // [esp+3Ch] [ebp-D8h]
  char v31[8]; // [esp+40h] [ebp-D4h] BYREF
  GUID v32; // [esp+48h] [ebp-CCh] BYREF
  _BYTE v33[104]; // [esp+68h] [ebp-ACh] BYREF
  volatile signed __int32 *v34; // [esp+D0h] [ebp-44h] BYREF
  int v35; // [esp+DCh] [ebp-38h] BYREF
  struct tagRECT v36; // [esp+E4h] [ebp-30h] BYREF
  struct tagRECT v37; // [esp+F4h] [ebp-20h] BYREF
  int v38; // [esp+110h] [ebp-4h]

  v2 = 0;
  v27 = &wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    (struct wil::CallContextInfo *)v33,
    0);
  v30 = v31;
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(
    v31,
    v3);
  v35 = 0;
  v27 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::StartActivity((LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow *)&v27);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 100));
  v26 = byte_10441148 == 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 100));
  v4 = (CLauncherTipContextMenu *)((char *)this - 44);
  if ( v26 )
  {
    v2 = CLauncherTipContextMenu::_EnsureMenu((CLauncherTipContextMenu *)((char *)this - 44), a2);
    v4 = (CLauncherTipContextMenu *)((char *)this - 44);
  }
  if ( v2 >= 0 )
  {
    v2 = -2147467259;
    y = 0;
    if ( a2 )
    {
      x = a2->x;
      y = a2->y;
    }
    else
    {
      memset(&v37, 0, sizeof(v37));
      CLauncherTipContextMenu::_GetWorkArea(v4, &v37);
      right = v37.right;
      v25 = *((_BYTE *)this + 136);
      if ( !v25 )
        right = v37.left;
      x = right + 2 * (v25 == 0) - 1;
      y = v37.bottom - 1;
    }
    if ( SetForegroundWindow(*((HWND *)this + 5)) )
    {
      if ( a2 )
      {
        if ( *((_BYTE *)this + 136) )
          v6 = x - 5;
        else
          v6 = x + 5;
        SetCursorPos(v6, y - 5);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 100));
      byte_10441148 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 100));
      if ( v26 )
      {
        memset(&v37, 0, sizeof(v37));
        ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)&x, 12, &v37);
        ThreadUILanguage = GetThreadUILanguage();
        v8 = IsBiDiLocale((void *)ThreadUILanguage);
        v9 = TrackPopupMenu(*((HMENU *)this + 32), v8 != 0 ? 41258 : 8482, x, y, 0, *((HWND *)this + 5), 0);
        ppvOut = (void *)v9;
        ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(v18, v19, v20);
        if ( v9 <= 0 )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v10 = (CLauncherTipContextMenu *)((char *)this - 44);
          if ( v9 < 4000 )
          {
            CLauncherTipContextMenu::_ExecuteCommand(v10, v9);
          }
          else
          {
            v36.bottom = y;
            v36.left = x;
            v9 = (int)ppvOut;
            v36.top = y - 1;
            v36.right = x + 1;
            CLauncherTipContextMenu::_ExecuteShutdownCommand(v10, (int)ppvOut - 4000, &v36);
          }
          v2 = 0;
        }
        if ( v9 <= 0 && GetForegroundWindow() == *((HWND *)this + 5) )
        {
          ppvOut = 0;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this - 9),
                 &IID_IRealmActivationHistory,
                 &_GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                 &ppvOut) >= 0 )
            (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12))(
              *(_DWORD *)(*(_DWORD *)ppvOut + 12),
              ppvOut,
              0xFFFF);
          v12 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
        }
        EnterCriticalSection(lpCriticalSection);
        byte_10441148 = 0;
        LeaveCriticalSection(lpCriticalSection);
        top = v37.top;
        for ( i = 0; i < top; ++i )
        {
          v15 = *(void **)(v37.left + 4 * i);
          if ( v15 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(*(_DWORD *)(v37.left + 4 * i));
            operator delete(v15);
            top = v37.top;
          }
        }
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v37);
        CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v37);
      }
      else
      {
        v2 = 0;
      }
    }
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2 != -2147483638 ? v2 : 0);
  v27 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuShow::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v27);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
  v38 = 0;
  wil::details::shared_buffer::reset(&v34);
  v38 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v33);
  if ( *(_DWORD *)v31 == 1 )
  {
    *(_DWORD *)v31 = 2;
    v16 = wil::details::static_lazy<LauncherTelemetryLogging>::get(_lambda_84431179398caa0fad050c3257fa0ef7_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD **)(v16 + 4), &v32);
  }
  *(_DWORD *)v31 = 3;
  if ( v29 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v28);
  return v2;
}
