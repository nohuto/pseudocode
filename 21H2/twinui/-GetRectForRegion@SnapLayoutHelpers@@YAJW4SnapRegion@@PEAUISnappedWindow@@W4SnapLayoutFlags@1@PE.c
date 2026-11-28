/*
 * XREFs of ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803A5814
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x18039EE80 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803A26C4 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803A3420 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000858C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x18039DCCC (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803A4A0C (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z @ 0x1803A4FF8 (-DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA-AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z.c)
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803A5218 (-DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV-$CCoSimpleArray@V-$ComPtr@UISnappe.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803A5D60 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803A63C4 (-RepositionToHorizontalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@P.c)
 *     ?RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEAUISnappedWindow@@PEAU23@@Z @ 0x1803A64D8 (-RepositionToVerticalTarget@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapRegion@@W4Edge@1@PEA.c)
 */

__int64 __fastcall SnapLayoutHelpers::GetRectForRegion(
        unsigned int a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        LPRECT lprc,
        LPRECT a7,
        RECT *a8)
{
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rax
  __int64 v17; // rdx
  RECT *v18; // rax
  int v19; // r13d
  int v20; // eax
  int v21; // r15d
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // eax
  RECT v26; // xmm6
  LONG v27; // r15d
  int v28; // eax
  __int64 v29; // rdx
  LONG v30; // r12d
  LONG v31; // eax
  __int64 v32; // [rsp+48h] [rbp-B9h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B1h] BYREF
  unsigned __int32 v34; // [rsp+58h] [rbp-A9h] BYREF
  int v35; // [rsp+5Ch] [rbp-A5h]
  __int64 v36[2]; // [rsp+60h] [rbp-A1h] BYREF
  _QWORD v37[3]; // [rsp+70h] [rbp-91h] BYREF
  LPRECT lprcDst; // [rsp+88h] [rbp-79h]
  LPRECT v39; // [rsp+90h] [rbp-71h]
  RECT rcSrc; // [rsp+98h] [rbp-69h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-59h] BYREF
  RECT v42; // [rsp+B8h] [rbp-49h] BYREF
  _BYTE v43[4]; // [rsp+C8h] [rbp-39h] BYREF
  char v44; // [rsp+CCh] [rbp-35h] BYREF
  char v45; // [rsp+DCh] [rbp-25h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  v37[1] = a5;
  lprcDst = lprc;
  v39 = a7;
  SetRectEmpty(lprc);
  SetRectEmpty(a7);
  v12 = *a4;
  v41 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v12 + 88))(a4, &v41);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x399,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  v16 = *a2;
  rcSrc = 0LL;
  v42 = 0LL;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64 *))(v16 + 24))(a2) )
    goto LABEL_36;
  rcSrc = *(RECT *)SnapLayoutHelpers::DetermineDefaultSnapRegionRect((__int64)v36, a1, (__int64)&v41);
  SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA((SnapLayoutHelpers::SNAP_TARGET_DATA *)v43);
  if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion(a1, v17, a4, (__int64)v43) >= 0 )
  {
    v18 = (RECT *)&v45;
    if ( (a3 & 2) != 0 )
      v18 = (RECT *)&v44;
    v42 = *v18;
  }
  if ( (a3 & 1) != 0 )
    goto LABEL_36;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v19 = v32;
  if ( (int)SnapLayoutHelpers::DetermineFillWindow(
              a1,
              a5,
              (unsigned __int8 (__fastcall *)(_QWORD))&SnapLayoutHelpers::IsVerticalEdge,
              (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, unsigned int *))SnapLayoutHelpers::HasComplementaryVerticalEdge) < 0 )
    v19 = 4;
  v36[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
  v20 = SnapLayoutHelpers::DetermineFillWindow(
          a1,
          v37[1],
          (unsigned __int8 (__fastcall *)(_QWORD))&SnapLayoutHelpers::IsHorizontalEdge,
          (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, unsigned int *))&SnapLayoutHelpers::HasComplementaryHorizontalEdge);
  v21 = v35;
  v22 = v33;
  if ( v20 < 0 )
    v21 = 4;
  v35 = v21;
  if ( v21 == 1 && v19 == 1 )
  {
    v23 = v36[0];
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v36[0] + 72LL))(v36[0]) - 1) & 0xFFFFFFF9) == 0
      && (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22) - 1) & 0xFFFFFFF9) == 0
      || (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23) - 1) & 0xFFFFFFF9) == 0 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
      SnapLayoutHelpers::HasNonComplementaryEdge(a1, v24, &v34);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v33, v36);
      v22 = v33;
      *(RECT *)&v37[1] = rcSrc;
LABEL_25:
      v27 = v32;
      v28 = SnapLayoutHelpers::RepositionToVerticalTarget(&v37[1], a1, (unsigned int)v32, v23, &rcSrc);
      v14 = v28;
      if ( v28 < 0 )
      {
        v29 = 1001LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        return v14;
      }
      v26 = *(RECT *)&v37[1];
      goto LABEL_29;
    }
    if ( (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22) - 1) & 0xFFFFFFF9) != 0 )
    {
      *(RECT *)&v37[1] = rcSrc;
      goto LABEL_25;
    }
    v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22);
    SnapLayoutHelpers::HasNonComplementaryEdge(a1, v25, &v32);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(v36, &v33);
  }
  v26 = rcSrc;
  *(RECT *)&v37[1] = rcSrc;
  if ( v21 != 4 )
  {
    v23 = v36[0];
    goto LABEL_25;
  }
  v27 = v32;
LABEL_29:
  v30 = v34;
  if ( v19 != 4 )
  {
    v28 = SnapLayoutHelpers::RepositionToHorizontalTarget(&rcSrc, a1, v34, v22, &rcSrc);
    v14 = v28;
    if ( v28 < 0 )
    {
      v29 = 1006LL;
      goto LABEL_32;
    }
  }
  if ( a8 )
  {
    v31 = v35;
    a8[2] = rcSrc;
    a8->left = v19;
    a8->top = v31;
    a8->right = v30;
    a8->bottom = v27;
    a8[1] = v26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_36:
  CopyRect(lprcDst, &rcSrc);
  CopyRect(v39, &v42);
  return 0LL;
}
