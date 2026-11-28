/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005C030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800909F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800C1DD0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802D6FE0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18044C1A0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18044E684 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180451CFC (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1804521C4 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  LPARAM v6; // rbx
  int v8; // r14d
  __int64 v9; // rdi
  int v10; // r15d
  HWND Focus; // rax
  HWND v12; // rsi
  __int64 *v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  CListViewHost *v16; // rbx
  int v17; // eax
  HWND Ancestor; // rax
  unsigned int v19; // esi
  CListViewHost *v20; // r15
  signed int v21; // edi
  _DWORD *v22; // rcx
  int v23; // edx
  signed int v24; // r8d
  __int64 v25; // rdx
  _QWORD *v26; // rbx
  UINT v27; // eax
  unsigned int v28; // ebx
  HWND v29; // rsi
  HWND v30; // rbx
  CListViewHost *v31; // rbx
  CListViewHost *v32; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  char *v35; // [rsp+28h] [rbp-D8h]
  HWND v36; // [rsp+40h] [rbp-C0h]
  int v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h]
  unsigned int v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  const char *v41; // [rsp+68h] [rbp-98h]
  const char *v42; // [rsp+70h] [rbp-90h]
  __int16 v43; // [rsp+78h] [rbp-88h]
  GUID v44; // [rsp+80h] [rbp-80h] BYREF
  CListViewHost *v45; // [rsp+90h] [rbp-70h]
  void *ppvOut; // [rsp+98h] [rbp-68h] BYREF
  HWND pv; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+A8h] [rbp-58h]
  WPARAM v49; // [rsp+B0h] [rbp-50h]
  LPARAM v50; // [rsp+B8h] [rbp-48h]
  __int128 v51; // [rsp+C0h] [rbp-40h]
  char *v52; // [rsp+D0h] [rbp-30h]
  struct IListControlHost *v53; // [rsp+D8h] [rbp-28h] BYREF
  VARIANT pvar; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Buffer[264]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v6 = (LPARAM)lParam;
  v36 = hWnd;
  LODWORD(v52) = uMsg;
  v8 = 0;
  v9 = 0LL;
  v45 = (CListViewHost *)dwRefData;
  if ( !dwRefData )
    return v9;
  v10 = 1;
  _InterlockedIncrement(dwRefData + 36);
  if ( (unsigned int)((_DWORD)v52 - 72) <= 0xB9 || (unsigned int)((_DWORD)v52 - 16) <= 0x2C )
    goto LABEL_66;
  if ( (unsigned int)v52 <= 0x204 )
  {
    switch ( (_DWORD)v52 )
    {
      case 0x204:
        Ancestor = GetAncestor(hWnd, 1u);
        SendMessageW(Ancestor, 0x204u, wParam, v6);
        v12 = v36;
        goto LABEL_67;
      case 0xF:
        v10 = 0;
        if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
        {
          GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
          hWnd = v36;
        }
        if ( qword_1806FFC80 )
          v9 = qword_1806FFC80(hWnd, 15LL, wParam, v6);
        v16 = v45;
        v17 = *((_DWORD *)v45 + 222);
        if ( (v17 & 0x1000) != 0 )
        {
          *((_DWORD *)v45 + 222) = v17 & 0xFFFFEFFF;
          TrackOperation(*((_QWORD *)v16 + 1), L"ViewPaintDone", 1LL);
          v53 = 0LL;
          if ( (int)CListViewHost::_GetHost(v16, &v53) >= 0 )
            (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v53 + 136LL))(v53);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v53);
        }
        goto LABEL_36;
      case 0x3D:
        v13 = (__int64 *)((char *)v45 + 1128);
        if ( !*((_QWORD *)v45 + 141) && (*((_BYTE *)v45 + 1032) & 0x20) == 0 )
        {
          if ( LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
            && CoCreateInstance(
                 &CLSID_AccPropServices,
                 0LL,
                 0x15u,
                 &GUID_6e26e776_04f0_495d_80e4_3330352e3169,
                 (LPVOID *)v13) >= 0 )
          {
            v14 = (_QWORD *)*v13;
            v15 = *(_QWORD *)*v13;
            v44 = PROPID_ACC_NAME;
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, GUID *, WCHAR *))(v15 + 56))(
                   v14,
                   *((_QWORD *)v45 + 109),
                   4294967292LL,
                   0LL,
                   &v44,
                   Buffer) < 0 )
            {
              SafeRelease<IShellItemArray>(v13);
              v12 = v36;
              goto LABEL_67;
            }
          }
          goto LABEL_36;
        }
        break;
      case 0x47:
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v45) )
        {
          CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v45 + 136), 0);
          v12 = v36;
          goto LABEL_67;
        }
        goto LABEL_36;
      case 0x102:
        if ( wParam == 9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab(v45, Focus);
          v12 = v36;
          goto LABEL_67;
        }
        if ( SHRegGetBoolValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"TypeAhead",
               0)
          && IUnknown_QueryService(
               *((IUnknown **)v45 + 1),
               &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
               &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
               &ppvOut) >= 0 )
        {
          v12 = v36;
          pv = v36;
          v48 = (int)v52;
          v49 = wParam;
          v50 = v6;
          v51 = 0LL;
          memset(&pvar, 0, sizeof(pvar));
          if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
          {
            HIDWORD(v35) = 0;
            if ( (int)IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL) >= 0 )
              v10 = 0;
            VariantClear(&pvar);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          goto LABEL_67;
        }
LABEL_36:
        v12 = v36;
        goto LABEL_67;
    }
LABEL_66:
    v12 = hWnd;
    goto LABEL_67;
  }
  if ( (_DWORD)v52 == 738 )
  {
    CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v45 + 136), 1);
    v12 = v36;
    goto LABEL_67;
  }
  if ( (_DWORD)v52 != 4140 && (_DWORD)v52 != 4171 )
    goto LABEL_66;
  v19 = (unsigned int)v52;
  v20 = v45;
  if ( (_DWORD)v52 == 4140 )
  {
    v21 = wParam;
    goto LABEL_45;
  }
  if ( (*lParam & 0x1020B) != 0 )
  {
    v21 = lParam[1];
LABEL_45:
    if ( v21 != -1 )
    {
      v22 = (_DWORD *)*((_QWORD *)v45 + 20);
      v23 = v22 ? *v22 : 0;
      v24 = *((_DWORD *)v45 + 42);
      if ( !v22 || !*v22 || v24 > v21 || v21 > v23 + v24 - 1 )
      {
        v6 = (LPARAM)lParam;
        if ( CListViewHost::_GetItem(v45, v21, (struct IItem **)v45 + 137) >= 0 )
          *((_DWORD *)v45 + 278) = v21;
      }
    }
  }
  if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
  if ( qword_1806FFC80 )
  {
    v25 = v19;
    v12 = v36;
    v9 = qword_1806FFC80(v36, v25, wParam, v6);
  }
  else
  {
    v9 = 0LL;
    v12 = v36;
  }
  v26 = (_QWORD *)((char *)v20 + 1096);
  if ( v20 != (CListViewHost *)-1096LL )
  {
    *((_DWORD *)v20 + 278) = -1;
    if ( *v26 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v26 + 104LL))(*v26, *((unsigned int *)v20 + 276));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v26 + 16LL))(*v26);
    }
    *(_OWORD *)v26 = 0LL;
  }
  v10 = 0;
LABEL_67:
  v27 = dword_180700B60;
  if ( !dword_180700B60 )
  {
    v27 = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180700B60 = v27;
  }
  if ( (_DWORD)v52 == v27 && IsAppThemed() && (*((_BYTE *)v45 + 1032) & 0x20) == 0 )
    goto LABEL_77;
  if ( v10 )
  {
    v28 = (unsigned int)v52;
    if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
      GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
    if ( qword_1806FFC80 )
    {
      v9 = qword_1806FFC80(v12, v28, wParam, lParam);
      goto LABEL_78;
    }
LABEL_77:
    v9 = 0LL;
  }
LABEL_78:
  if ( (_DWORD)v52 == 135 && GetKeyState(17) >= 0 )
  {
    v29 = (HWND)SendMessageW(*((HWND *)v45 + 109), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v29) )
    {
      v30 = GetFocus();
      LOBYTE(v8) = GetKeyState(16) >= 0;
      if ( v30 != v29 || v8 )
      {
        if ( v30 == *((HWND *)v45 + 109) && v8 )
          v9 |= 2uLL;
      }
      else
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_97;
  }
  if ( (_DWORD)v52 == 71 )
  {
    v31 = v45;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v45) )
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)v31 + 136), 0);
    goto LABEL_92;
  }
  if ( (_DWORD)v52 == 738 )
  {
    CListViewHost::OnDPIChanged(v45);
LABEL_92:
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v45) )
    {
      *(_QWORD *)v40 = retaddr;
      v41 = "shell\\shell32\\listviewhost.cpp";
      v42 = "ViewSubclassProc setredraw check";
      v43 = 1484;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
        1LL,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v38);
      if ( *((int *)v45 + 267) > 0 )
      {
        LODWORD(v35) = (_DWORD)v52;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5D2,
          (unsigned int)"shell\\shell32\\listviewhost.cpp",
          (const char *)0x8000FFFFLL,
          (int)&stru_18062A898,
          v35);
        wil::details::ReportFeatureError(
          (wil::details *)0x8000FFFFLL,
          (int)v38,
          (struct wil::ThreadErrorContext *)0x31C5E6,
          (unsigned int)v40,
          (const struct DiagnosticsInfo *)ppv);
      }
      if ( *(_QWORD *)v38 )
        *(_DWORD *)(*(_QWORD *)v38 + 16LL) = v39;
    }
  }
LABEL_97:
  v32 = v45;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 36, 0xFFFFFFFF) == 1 && v32 )
    CListViewHost::`vector deleting destructor'(v32, 1u);
  return v9;
}
