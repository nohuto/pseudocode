/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UAGJIJ@Z @ 0x100BD500 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UAGJIJ@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640 (-InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@1.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100A81B5 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEPBGXZ @ 0x100AB0D4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEPBGXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ @ 0x100AED2D (-Instance@KeyboardOcclusionMitigationLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXXZ @ 0x100D8390 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXXZ.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QBE_NPBUtagRECT@@@Z @ 0x100D8EA2 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QBE_NPBUtagRECT@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x100D8EFF (_IsUnmaximizeAppEnabled.c)
 *     ??0?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x100D8F6D (--0-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100D8FCA (-Destroy@-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100D9098 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AAEIPAUHWND__@@@Z @ 0x100D9143 (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AAEIPAUHWND__@@@Z.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YGJPAUHWND__@@ABU_GUID@@@Z @ 0x100D91B5 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YGJPAUHWND__@@ABU_GUID@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x100D9213 (-reset@-$shared_object@V-$ActivityData@VKeyboardOcclusionMitigationLogging@@U_TlgReflectorTag_Pa.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x10141733 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QAEXUtagRECT@@0000PBGW4IHM_DISPLAY_MODE@@_.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AAE_NPBG@Z @ 0x10142025 (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AAE_NPBG@Z.c)
 *     ?_IsTabletMode@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x101420AC (-_IsTabletMode@CKeyboardOcclusionMitigation@@AAE_NXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _IsShellDialogWindow@4 @ 0x10230266 (_IsShellDialogWindow@4.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE_NXZ @ 0x102930B2 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE_NXZ.c)
 *     ??$_Add@ABUDisplacedWindow@CKeyboardOcclusionMitigation@@@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QAEJABUDisplacedWindow@CKeyboardOcclusionMitigation@@PAI@Z @ 0x102AE3C5 (--$_Add@ABUDisplacedWindow@CKeyboardOcclusionMitigation@@@-$CTSimpleArray@UDisplacedWindow@CKeyb.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z @ 0x102AEBD3 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@ABUtagRECT@@@Z @ 0x102AEC95 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@ABUtagRECT@.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AAEXXZ @ 0x102AEE5F (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AAEXXZ.c)
 */

char __thiscall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND hWnd)
{
  CKeyboardOcclusionMitigation *v2; // esi
  int v4; // ecx
  bool v5; // cl
  LONG WindowLongW; // edi
  char v7; // cl
  int v8; // edi
  CKeyboardOcclusionMitigation *v9; // ecx
  bool v10; // cl
  unsigned int v11; // ecx
  bool IsAppFitForMitigating; // al
  const unsigned __int16 *v13; // eax
  LONG v14; // ecx
  LONG v15; // edi
  LONG v16; // edx
  UINT v17; // edi
  int v18; // ecx
  char v19; // bl
  int *v20; // esi
  int v21; // ecx
  _DWORD *v22; // eax
  struct KeyboardOcclusionMitigationLogging *v23; // eax
  int v24; // [esp-6Ch] [ebp-230h]
  int v25; // [esp-68h] [ebp-22Ch]
  LONG v26; // [esp-64h] [ebp-228h]
  BOOL v27; // [esp-60h] [ebp-224h]
  int v28; // [esp-5Ch] [ebp-220h]
  int v29; // [esp-58h] [ebp-21Ch]
  BOOL IsTabletMode; // [esp-54h] [ebp-218h]
  int v31; // [esp-50h] [ebp-214h]
  int v32; // [esp-4Ch] [ebp-210h]
  int v33; // [esp-48h] [ebp-20Ch]
  int v34; // [esp-44h] [ebp-208h]
  int v35; // [esp-40h] [ebp-204h]
  int v36; // [esp-3Ch] [ebp-200h]
  int v37; // [esp-38h] [ebp-1FCh]
  int v38; // [esp-34h] [ebp-1F8h]
  int v39; // [esp-30h] [ebp-1F4h]
  int v40; // [esp-2Ch] [ebp-1F0h]
  int v41; // [esp-28h] [ebp-1ECh]
  int v42; // [esp-24h] [ebp-1E8h]
  struct tagRECT v43; // [esp-20h] [ebp-1E4h]
  int v44; // [esp-10h] [ebp-1D4h]
  int v45; // [esp-Ch] [ebp-1D0h]
  int v46; // [esp-8h] [ebp-1CCh]
  size_t v47; // [esp-4h] [ebp-1C8h]
  int v48; // [esp-4h] [ebp-1C8h]
  HWND v49; // [esp+0h] [ebp-1C4h]
  int v50; // [esp+0h] [ebp-1C4h]
  const struct _GUID *v51; // [esp+4h] [ebp-1C0h]
  int v52; // [esp+4h] [ebp-1C0h]
  _BYTE Parameter[16]; // [esp+10h] [ebp-1B4h] BYREF
  int v54; // [esp+20h] [ebp-1A4h]
  int v55; // [esp+24h] [ebp-1A0h]
  LONG v56; // [esp+28h] [ebp-19Ch]
  int v57; // [esp+2Ch] [ebp-198h]
  LONG v58; // [esp+30h] [ebp-194h]
  UINT uFlags[2]; // [esp+34h] [ebp-190h]
  LONG v60; // [esp+3Ch] [ebp-188h]
  int v61; // [esp+40h] [ebp-184h]
  BOOL v62; // [esp+44h] [ebp-180h]
  CKeyboardOcclusionMitigation *v63; // [esp+48h] [ebp-17Ch]
  int v64; // [esp+4Ch] [ebp-178h] BYREF
  char v65; // [esp+53h] [ebp-171h]
  HWND v66; // [esp+54h] [ebp-170h] BYREF
  tagRECT Rect; // [esp+58h] [ebp-16Ch] BYREF
  struct tagRECT X; // [esp+68h] [ebp-15Ch] BYREF
  LONG v69; // [esp+78h] [ebp-14Ch]
  LONG v70; // [esp+7Ch] [ebp-148h]
  int v71; // [esp+80h] [ebp-144h]
  int v72; // [esp+84h] [ebp-140h]
  int v73; // [esp+88h] [ebp-13Ch]
  int v74; // [esp+8Ch] [ebp-138h]
  WINDOWPLACEMENT wndpl; // [esp+90h] [ebp-134h] BYREF
  void **v76; // [esp+BCh] [ebp-108h] BYREF
  _BYTE v77[12]; // [esp+C0h] [ebp-104h] BYREF
  int v78; // [esp+CCh] [ebp-F8h]
  int *v79; // [esp+D4h] [ebp-F0h]
  int v80; // [esp+D8h] [ebp-ECh] BYREF
  char v81[32]; // [esp+E0h] [ebp-E4h] BYREF
  _BYTE v82[104]; // [esp+100h] [ebp-C4h] BYREF
  volatile signed __int32 *v83; // [esp+168h] [ebp-5Ch] BYREF
  int v84; // [esp+174h] [ebp-50h] BYREF
  tagRECT rc2; // [esp+17Ch] [ebp-48h] BYREF
  _DWORD v86[6]; // [esp+18Ch] [ebp-38h] BYREF
  struct tagRECT pvAttribute; // [esp+1A4h] [ebp-20h] BYREF
  int v88; // [esp+1C0h] [ebp-4h]

  v2 = this;
  v63 = this;
  if ( !*((_DWORD *)this + 19) )
    return 0;
  v76 = &wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v77,
    (struct wil::details::IFailureCallback *)&v76,
    (struct wil::CallContextInfo *)v82,
    0);
  v79 = &v80;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>(v4);
  v84 = 0;
  v76 = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)&v76);
  v88 = 0;
  LODWORD(v47) = 104;
  memset(&v66, 0, v47);
  v5 = CKeyboardOcclusionMitigation::_FindDisplacedWindow(v2, hWnd) == -1 && GetWindowRect(hWnd, &Rect);
  memset(&pvAttribute, 0, sizeof(pvAttribute));
  if ( !v5
    || DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u) < 0
    || !GetWindowRect(hWnd, &rc2)
    || !EqualRect(&Rect, &rc2)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(
          (CKeyboardOcclusionMitigation *)((char *)v2 + 76),
          &pvAttribute) )
  {
    WindowLongW = v69;
    goto LABEL_15;
  }
  WindowLongW = GetWindowLongW(hWnd, -16);
  v69 = WindowLongW;
  if ( (WindowLongW & 0x70C00000) != 0x10C00000 )
  {
LABEL_15:
    v7 = 0;
    goto LABEL_16;
  }
  v7 = 1;
LABEL_16:
  v8 = WindowLongW & 0x1000000;
  LOBYTE(v54) = v8 != 0;
  if ( !v7 || (v65 = 1, (unsigned __int8)IsShellDialogWindow(hWnd)) )
    v65 = 0;
  v60 = *((_DWORD *)v2 + 21) - pvAttribute.top;
  v58 = pvAttribute.bottom - pvAttribute.top;
  *(double *)uFlags = (double)v60 / (double)(pvAttribute.bottom - pvAttribute.top);
  v10 = IsWindowServiceSupportedWithDelegationToAppWindow(v49, v51) >= 0
     || CKeyboardOcclusionMitigation::_IsAppWindow(v9, hWnd);
  LOBYTE(v60) = v10;
  LOBYTE(v62) = v65 && (*(double *)uFlags <= 0.4 || !v10);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v50, v52);
  IsAppFitForMitigating = v62;
  LOBYTE(v88) = 1;
  LOBYTE(v57) = 0;
  if ( v62 )
  {
    if ( (unsigned __int8)std::wstring::empty(v86) )
    {
      IsAppFitForMitigating = v62;
    }
    else
    {
      v13 = (const unsigned __int16 *)std::wstring::c_str(v86);
      IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(v2, v13);
      LOBYTE(v62) = IsAppFitForMitigating;
      LOBYTE(v57) = !IsAppFitForMitigating;
    }
  }
  LOBYTE(v61) = 0;
  if ( !IsAppFitForMitigating )
    goto LABEL_51;
  if ( (unsigned __int8)IsUnmaximizeAppEnabled(v11) && v8 && GetWindowPlacement(hWnd, &wndpl) )
    CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(v2, hWnd, 9u);
  v70 = GetWindowLongW(hWnd, -16);
  CKeyboardOcclusionMitigation::_PruneDestroyedWindows(v2);
  v66 = hWnd;
  uFlags[1] = 16404;
  X = Rect;
  v71 = *((_DWORD *)v63 + 20);
  v72 = *((_DWORD *)v63 + 21);
  v73 = *((_DWORD *)v63 + 22);
  v74 = *((_DWORD *)v63 + 23);
  v2 = v63;
  v14 = *((_DWORD *)v63 + 21);
  v15 = pvAttribute.bottom - Rect.bottom;
  v16 = Rect.bottom - Rect.top;
  v56 = Rect.top - pvAttribute.top;
  v55 = *((_DWORD *)v63 + 25);
  if ( v58 > v14 - *((_DWORD *)v63 + 25) )
  {
    X.top = v55 + v56;
    if ( (v69 & 0x40000) != 0 )
    {
      v14 -= v15;
      v17 = uFlags[1];
      X.bottom = v14;
      goto LABEL_43;
    }
    X.bottom = v16 + v55 + v56;
  }
  else
  {
    X.bottom = v14 - v15;
    v14 = v14 - v15 - v16;
    X.top = v14;
  }
  v17 = 16405;
LABEL_43:
  if ( (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_Add<CKeyboardOcclusionMitigation::DisplacedWindow const &>(
              &v66,
              v14) >= 0 )
  {
    if ( IsShellFrameWindow(hWnd) )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
      v64 = 0;
      LOBYTE(v88) = 3;
      if ( (int)CoreQueryWindowService(
                  hWnd,
                  &SID_ApplicationFrameInputPaneEventHandler,
                  &_GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                  &v64) >= 0 )
        (*(void (__thiscall **)(_DWORD, int, tagRECT *, struct tagRECT *))(*(_DWORD *)v64 + 12))(
          *(_DWORD *)(*(_DWORD *)v64 + 12),
          v64,
          &Rect,
          &X);
      LOBYTE(v88) = 2;
      v18 = v64;
      if ( v64 )
      {
        v64 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      LOBYTE(v88) = 1;
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      v2 = v63;
    }
    CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(v2, hWnd, &X);
    SetWindowPos(hWnd, 0, X.left, X.top, X.right - X.left, X.bottom - X.top, v17);
    v19 = 1;
    LOBYTE(v61) = 1;
    goto LABEL_52;
  }
LABEL_51:
  v19 = v61;
LABEL_52:
  v20 = (int *)((char *)v2 + 96);
  v44 = *v20++;
  v45 = *v20++;
  v46 = *v20;
  v48 = v20[1];
  v43 = pvAttribute;
  v39 = *((_DWORD *)v63 + 36);
  v40 = *((_DWORD *)v63 + 37);
  v41 = *((_DWORD *)v63 + 38);
  v42 = *((_DWORD *)v63 + 39);
  v35 = *((_DWORD *)v63 + 32);
  v36 = *((_DWORD *)v63 + 33);
  v37 = *((_DWORD *)v63 + 34);
  v38 = *((_DWORD *)v63 + 35);
  v31 = *((_DWORD *)v63 + 20);
  v32 = *((_DWORD *)v63 + 21);
  v33 = *((_DWORD *)v63 + 22);
  v34 = *((_DWORD *)v63 + 23);
  IsTabletMode = CKeyboardOcclusionMitigation::_IsTabletMode(v63);
  v29 = v57;
  v28 = v61;
  v27 = v62;
  v26 = v60;
  v25 = v54;
  v24 = *(_DWORD *)(v21 + 160);
  v22 = std::wstring::c_str(v86);
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    &v76,
    v22,
    v24,
    v25,
    v26,
    v27,
    v28,
    v29,
    IsTabletMode,
    v31,
    v32,
    v33,
    v34,
    v35,
    v36,
    v37,
    v38,
    v39,
    v40,
    v41,
    v42,
    v43.left,
    v43.top,
    v43.right,
    v43.bottom,
    v44,
    v45,
    v46,
    v48);
  LOBYTE(v88) = 0;
  std::wstring::~wstring(v86);
  v88 = -1;
  v76 = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v76);
  v88 = 4;
  wil::details::shared_object<wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<KeyboardOcclusionMitigationLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v84);
  LOBYTE(v88) = 6;
  wil::details::shared_buffer::reset(&v83);
  LOBYTE(v88) = 5;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v82);
  if ( v80 == 1 )
  {
    v80 = 2;
    v23 = KeyboardOcclusionMitigationLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v23 + 1), v81);
  }
  v80 = 3;
  LOBYTE(v88) = 4;
  if ( v78 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v77);
  return v19;
}
