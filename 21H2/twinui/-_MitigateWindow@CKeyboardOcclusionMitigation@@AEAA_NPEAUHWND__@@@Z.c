/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800678CC
 * Callers:
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800678A0 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800B20F0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180067320 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1800A4ED0 (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1800A4F80 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x1800A5030 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A51E0 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1800AF2BC (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF8A0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z @ 0x1800B1814 (-_GetForegroundAppId@CKeyboardOcclusionMitigation@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1800B218C (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1800B2634 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     _IsUnmaximizeAppEnabled @ 0x1800B26C4 (_IsUnmaximizeAppEnabled.c)
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800B2790 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA8F1 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     IsShellDialogWindow @ 0x1801EF7CC (IsShellDialogWindow.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x180291C10 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x180291CEC (-_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x180291DB4 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180291ECC (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x180292124 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, CallerIdentity *a2)
{
  CKeyboardOcclusionMitigation::KeyboardState *v4; // r14
  char v5; // bl
  const struct _GUID *v7; // rdx
  bool v8; // zf
  char v9; // al
  LONG WindowLongW; // r14d
  char v11; // al
  int v12; // r14d
  char v13; // r15
  LONG v14; // eax
  double v15; // xmm6_8
  CKeyboardOcclusionMitigation *v16; // rcx
  char v17; // al
  bool IsAppFitForMitigating; // r15
  char v19; // r13
  unsigned __int16 **v20; // r8
  const unsigned __int16 *v21; // rdx
  int v22; // ecx
  LONG v23; // r10d
  int v24; // r8d
  LONG v25; // r9d
  int v26; // edx
  int v27; // r11d
  __int64 v28; // r8
  UINT uFlags; // r12d
  __int64 v30; // rdx
  _OWORD *v31; // rcx
  __int64 v32; // rcx
  char v33; // [rsp+78h] [rbp-90h]
  __int128 v34; // [rsp+88h] [rbp-80h] BYREF
  _OWORD Parameter[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-50h]
  struct tagRECT v37; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v39; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE Rect[48]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v41; // [rsp+128h] [rbp+20h]
  _OWORD wndpl[3]; // [rsp+138h] [rbp+30h] BYREF
  struct tagRECT pvAttribute; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int16 *v44[3]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v45; // [rsp+190h] [rbp+88h]
  tagRECT rc2; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v47[40]; // [rsp+1A8h] [rbp+A0h] BYREF

  v36 = -2LL;
  v4 = (CKeyboardOcclusionMitigation *)((char *)this + 136);
  v5 = 0;
  if ( !*((_QWORD *)this + 17) )
    return 0;
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v47);
  v47[0] = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity((KeyboardOcclusionMitigationTelemetry::Mitigated *)v47);
  memset_0(Rect, 0, 0x70uLL);
  if ( CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, (HWND)a2) != -1LL
    || (v8 = !GetWindowRect((HWND)a2, (LPRECT)&Rect[8]), v9 = 1, v8) )
  {
    v9 = 0;
  }
  pvAttribute = 0LL;
  if ( v9
    && DwmGetWindowAttribute((HWND)a2, 9u, &pvAttribute, 0x10u) >= 0
    && GetWindowRect((HWND)a2, &rc2)
    && EqualRect((const RECT *)&Rect[8], &rc2)
    && CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(v4, &pvAttribute) )
  {
    WindowLongW = GetWindowLongW((HWND)a2, -16);
    *(_DWORD *)&Rect[40] = WindowLongW;
    if ( (WindowLongW & 0x70C00000) == 0x10C00000 )
    {
      v11 = 1;
      goto LABEL_12;
    }
  }
  else
  {
    WindowLongW = *(_DWORD *)&Rect[40];
  }
  v11 = 0;
LABEL_12:
  v12 = WindowLongW & 0x1000000;
  if ( !v11 || (v13 = 1, (unsigned __int8)IsShellDialogWindow(a2)) )
    v13 = 0;
  v14 = *((_DWORD *)this + 37) - pvAttribute.top;
  LODWORD(v34) = pvAttribute.bottom - pvAttribute.top;
  v15 = (double)v14 / (double)(pvAttribute.bottom - pvAttribute.top);
  if ( (int)IsWindowServiceSupportedWithDelegationToAppWindow((HWND)a2, v7) >= 0
    || (v8 = !CKeyboardOcclusionMitigation::_IsAppWindow(v16, (HWND)a2), v17 = 0, !v8) )
  {
    v17 = 1;
  }
  v33 = v17;
  IsAppFitForMitigating = v13 && (v15 <= 0.4 || !v17);
  CKeyboardOcclusionMitigation::_GetForegroundAppId(v44, a2);
  v19 = 0;
  if ( !IsAppFitForMitigating )
    goto LABEL_19;
  if ( v44[2] )
  {
    v21 = (const unsigned __int16 *)v44;
    if ( v45 >= 8 )
      v21 = v44[0];
    IsAppFitForMitigating = CKeyboardOcclusionMitigation::_IsAppFitForMitigating(this, v21);
    if ( !IsAppFitForMitigating )
      v19 = 1;
  }
  if ( !IsAppFitForMitigating )
    goto LABEL_19;
  if ( (unsigned __int8)IsUnmaximizeAppEnabled() && v12 && GetWindowPlacement((HWND)a2, (WINDOWPLACEMENT *)wndpl) )
    CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)a2, 9u);
  *(_DWORD *)&Rect[44] = GetWindowLongW((HWND)a2, -16);
  CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
  *(_QWORD *)Rect = a2;
  *(_OWORD *)&Rect[24] = *(_OWORD *)&Rect[8];
  v41 = *((_OWORD *)this + 9);
  v22 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 4));
  v23 = v22 - pvAttribute.top;
  v24 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Rect[8], 12));
  v25 = pvAttribute.bottom - v24;
  v26 = *((_DWORD *)this + 37);
  v27 = *((_DWORD *)this + 41);
  v28 = (unsigned int)(v24 - v22);
  uFlags = 16404;
  if ( (int)v34 <= v26 - v27 )
  {
    *(_DWORD *)&Rect[36] = v26 - v25;
    *(_DWORD *)&Rect[28] = v26 - v25 - v28;
LABEL_46:
    uFlags = 16405;
    goto LABEL_47;
  }
  *(_DWORD *)&Rect[28] = v27 + v23;
  if ( (*(_DWORD *)&Rect[40] & 0x40000) == 0 )
  {
    *(_DWORD *)&Rect[36] = v28 + v27 + v23;
    goto LABEL_46;
  }
  *(_DWORD *)&Rect[36] = v26 - v25;
LABEL_47:
  v30 = *((_QWORD *)this + 14);
  if ( v30 != *((_QWORD *)this + 16)
    || (int)CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
              (char *)this + 104,
              v30 + 1,
              v28) >= 0 )
  {
    v31 = (_OWORD *)(*((_QWORD *)this + 13) + 112 * (*((_QWORD *)this + 14))++);
    if ( v31 )
    {
      *v31 = *(_OWORD *)Rect;
      v31[1] = *(_OWORD *)&Rect[16];
      v31[2] = *(_OWORD *)&Rect[32];
      v31[3] = v41;
      v31[4] = wndpl[0];
      v31[5] = wndpl[1];
      v31[6] = wndpl[2];
    }
    if ( (unsigned int)IsShellFrameWindow(a2) )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
      *(_QWORD *)&v34 = 0LL;
      if ( (int)CoreQueryWindowService(
                  a2,
                  &SID_ApplicationFrameInputPaneEventHandler,
                  &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                  &v34) >= 0 )
        (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(*(_QWORD *)v34 + 24LL))(v34, &Rect[8], &Rect[24]);
      v32 = v34;
      if ( (_QWORD)v34 )
      {
        *(_QWORD *)&v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
      this,
      (HWND)a2,
      (const struct tagRECT *)&Rect[24]);
    SetWindowPos(
      (HWND)a2,
      0LL,
      *(int *)&Rect[24],
      *(int *)&Rect[28],
      *(_DWORD *)&Rect[32] - *(_DWORD *)&Rect[24],
      *(_DWORD *)&Rect[36] - *(_DWORD *)&Rect[28],
      uFlags);
    v5 = 1;
  }
LABEL_19:
  v34 = *((_OWORD *)this + 10);
  v37 = pvAttribute;
  v38 = *((_OWORD *)this + 13);
  v39 = *((_OWORD *)this + 12);
  Parameter[0] = *((_OWORD *)this + 9);
  v20 = v44;
  if ( v45 >= 8 )
    v20 = (unsigned __int16 **)v44[0];
  KeyboardOcclusionMitigationTelemetry::Mitigated::Stop(
    v47,
    Parameter,
    &v39,
    &v38,
    &v37,
    &v34,
    v20,
    *((_DWORD *)this + 56),
    v12 != 0,
    v33,
    IsAppFitForMitigating,
    v5,
    v19,
    *((_DWORD *)this + 64) == 1);
  std::wstring::_Tidy((void **)v44, 1, 0LL);
  KeyboardOcclusionMitigationTelemetry::Mitigated::~Mitigated((KeyboardOcclusionMitigationTelemetry::Mitigated *)v47);
  return v5;
}
