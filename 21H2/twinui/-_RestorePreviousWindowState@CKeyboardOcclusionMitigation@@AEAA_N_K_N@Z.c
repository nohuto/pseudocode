/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802921DC
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800B20F0 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18029218C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800AF8A0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x1800B26C4 (_IsUnmaximizeAppEnabled.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x18029180C (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x180291DB4 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x180291ECC (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@AEBUtagRE.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x180291FFC (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2,
        char a3)
{
  _QWORD *v5; // rdi
  char v6; // bl
  UINT v7; // r15d
  __int64 v8; // rcx
  LONG WindowLongW; // eax
  _QWORD v12[2]; // [rsp+50h] [rbp-21h] BYREF
  _QWORD Parameter[3]; // [rsp+60h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp+7h] BYREF

  v12[1] = -2LL;
  v5 = (_QWORD *)(*((_QWORD *)this + 13) + 112 * a2);
  v6 = 0;
  if ( GetWindowRect((HWND)*v5, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v5 + 5) )
      Rect.bottom = *((_DWORD *)v5 + 9);
    if ( EqualRect((const RECT *)(v5 + 3), &Rect) )
    {
      v7 = ((v5[5] & 0x40000) == 0) | 0x4014;
      if ( a3 )
        v7 = ((v5[5] & 0x40000) == 0) | 0x14;
      if ( (unsigned int)IsShellFrameWindow(*v5) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v12[0] = 0LL;
        if ( (int)CoreQueryWindowService(
                    *v5,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    v12) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))(*(_QWORD *)v12[0] + 24LL))(v12[0], v5 + 3, v5 + 1);
        v8 = v12[0];
        if ( v12[0] )
        {
          v12[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( IsUnmaximizeAppEnabled() && (v5[5] & 0x1000000) != 0 )
      {
        WindowLongW = GetWindowLongW((HWND)*v5, -16);
        if ( *((_DWORD *)this + 64) == 1 && (WindowLongW & 0x1000000) != 0 )
        {
          SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 8));
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
            this,
            (HWND)*v5,
            (const struct tagRECT *)(v5 + 1));
          SetWindowPos(
            (HWND)*v5,
            0LL,
            *((_DWORD *)v5 + 2),
            *((_DWORD *)v5 + 3),
            *((_DWORD *)v5 + 4) - *((_DWORD *)v5 + 2),
            *((_DWORD *)v5 + 5) - *((_DWORD *)v5 + 3),
            v7);
        }
        else
        {
          CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(this, (HWND)*v5, 3u);
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(this, (HWND)*v5, *((_DWORD *)v5 + 18));
          SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 8));
        }
      }
      else
      {
        CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
          this,
          (HWND)*v5,
          (const struct tagRECT *)(v5 + 1));
        SetWindowPos(
          (HWND)*v5,
          0LL,
          *((_DWORD *)v5 + 2),
          *((_DWORD *)v5 + 3),
          *((_DWORD *)v5 + 4) - *((_DWORD *)v5 + 2),
          *((_DWORD *)v5 + 5) - *((_DWORD *)v5 + 3),
          v7);
      }
      v6 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    (_QWORD *)this + 13,
    a2);
  return v6;
}
