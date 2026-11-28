/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x10141640 (-InputHostShowing@CKeyboardOcclusionMitigation@@UAGJPAUHWND__@@PAUtagRECT@@W4IHM_DISPLAY_MODE@@1.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ @ 0x102AEE94 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AAE_NXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _IsUnmaximizeAppEnabled @ 0x100D8EFF (_IsUnmaximizeAppEnabled.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationFrameInputPaneEventHandler@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIApplicationFrameInputPaneEventHandler@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102A98E1 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationFrameInputPaneEventHandler@@@WRL@Microsoft@@@@YGPA.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QAEJI@Z @ 0x102AE81D (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z @ 0x102AEBD3 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z.c)
 *     ?_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@ABUtagRECT@@@Z @ 0x102AEC95 (-_NotifyTabletModePositionerOfPosChange@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@ABUtagRECT@.c)
 *     ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z @ 0x102AED7F (-_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AAEXPAUHWND__@@I@Z.c)
 */

char __thiscall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned int a2,
        bool a3)
{
  CKeyboardOcclusionMitigation *v3; // esi
  char v4; // bl
  _DWORD *v5; // edi
  UINT v6; // ebx
  void *v7; // ecx
  int v8; // eax
  int v9; // ecx
  LONG WindowLongW; // eax
  DWORD Parameter[5]; // [esp+10h] [ebp-40h] BYREF
  unsigned int v13; // [esp+24h] [ebp-2Ch]
  CKeyboardOcclusionMitigation *v14; // [esp+28h] [ebp-28h]
  int v15; // [esp+2Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+30h] [ebp-20h] BYREF
  int v17; // [esp+4Ch] [ebp-4h]

  v3 = this;
  v14 = this;
  v4 = 0;
  v13 = a2;
  Parameter[4] = (DWORD)this + 60;
  v5 = (_DWORD *)(*((_DWORD *)this + 15) + 104 * a2);
  if ( GetWindowRect((HWND)*v5, &Rect) )
  {
    if ( Rect.bottom < v5[4] )
      Rect.bottom = v5[8];
    if ( EqualRect((const RECT *)(v5 + 5), &Rect) )
    {
      v6 = ((v5[9] & 0x40000) == 0) | 0x14;
      if ( !a3 )
        v6 = ((v5[9] & 0x40000) == 0) | 0x4014;
      if ( IsShellFrameWindow(*v5) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v17 = 1;
        v15 = 0;
        v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationFrameInputPaneEventHandler>>(&v15);
        if ( (int)CoreQueryWindowService(
                    *v5,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &_GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    v8) >= 0 )
          (*(void (__thiscall **)(_DWORD, int, _DWORD *, _DWORD *))(*(_DWORD *)v15 + 12))(
            *(_DWORD *)(*(_DWORD *)v15 + 12),
            v15,
            v5 + 5,
            v5 + 1);
        LOBYTE(v17) = 0;
        v9 = v15;
        if ( v15 )
        {
          v15 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        v17 = -1;
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        v3 = v14;
      }
      if ( IsUnmaximizeAppEnabled(v7) && (v5[9] & 0x1000000) != 0 )
      {
        WindowLongW = GetWindowLongW((HWND)*v5, -16);
        if ( *((_DWORD *)v3 + 44) != 1 || (WindowLongW & 0x1000000) == 0 )
        {
          CKeyboardOcclusionMitigation::_MaximizeOrRestoreWindow(v3, (HWND)*v5, 3u);
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(v3, (HWND)*v5, v5[17]);
          SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 15));
          goto LABEL_19;
        }
        SetWindowPlacement((HWND)*v5, (const WINDOWPLACEMENT *)(v5 + 15));
      }
      CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfPosChange(
        v14,
        (HWND)*v5,
        (const struct tagRECT *)(v5 + 1));
      SetWindowPos((HWND)*v5, 0, v5[1], v5[2], v5[3] - v5[1], v5[4] - v5[2], v6);
LABEL_19:
      v4 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(v13);
  return v4;
}
