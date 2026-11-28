/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CGJPAUHWND__@@IIJIK@Z @ 0x6992BE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992AF30 (-PrepareForBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     ?OnPaintDone@CDefView@@UAGJXZ @ 0x6996AF80 (-OnPaintDone@CDefView@@UAGJXZ.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z @ 0x69978048 (-_IsWindowVisibleAndNonZeroSize@@YGHPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _lambda_a31c4dd4f50786f3ebfea27b6b96eac2_::operator() @ 0x6999ABD5 (_lambda_a31c4dd4f50786f3ebfea27b6b96eac2_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999BEFE (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0 (--_ECListViewHost@@EAEPAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AAEXXZ @ 0x69C02C79 (-OnDPIChanged@CListViewHost@@AAEXXZ.c)
 *     ?_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z @ 0x69C0506F (-_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z.c)
 */

int __stdcall CListViewHost::s_ListViewSubclassWndProc(
        HWND hwnd,
        unsigned int a2,
        WPARAM wParam,
        unsigned int a4,
        volatile signed __int32 *a5)
{
  int v5; // edi
  HWND v6; // ecx
  unsigned int v7; // ebx
  int v8; // esi
  CListViewHost *v9; // ebx
  int v10; // eax
  IUnknown *v11; // ecx
  int (__stdcall *v12)(CDefView *__hidden); // ebx
  LPVOID *v13; // esi
  int v14; // esi
  HWND Focus; // eax
  HWND Ancestor; // eax
  int v17; // ebx
  unsigned int v18; // esi
  char *v19; // ebx
  signed int v20; // edi
  _DWORD *v21; // ecx
  int v22; // edx
  signed int v23; // eax
  signed int v24; // edx
  _DWORD *v25; // ebx
  int v26; // ecx
  UINT v27; // eax
  unsigned int v28; // esi
  HWND v29; // ebx
  HWND v30; // esi
  SHORT KeyState; // ax
  CListViewHost *v32; // ebx
  CListViewHost *v33; // ecx
  LPARAM v35; // [esp+0h] [ebp-288h]
  HWND v36; // [esp+0h] [ebp-288h]
  const struct DiagnosticsInfo *v37; // [esp+8h] [ebp-280h]
  struct DiagnosticsInfo v38; // [esp+10h] [ebp-278h] BYREF
  const char *v39; // [esp+18h] [ebp-270h]
  __int16 v40; // [esp+1Ch] [ebp-26Ch]
  _DWORD v41[3]; // [esp+20h] [ebp-268h] BYREF
  CListViewHost **v42; // [esp+2Ch] [ebp-25Ch] BYREF
  void *v43; // [esp+30h] [ebp-258h]
  _DWORD pv[7]; // [esp+34h] [ebp-254h] BYREF
  void *ppvOut; // [esp+50h] [ebp-238h] BYREF
  CListViewHost *v46; // [esp+54h] [ebp-234h] BYREF
  VARIANT pvar; // [esp+58h] [ebp-230h] BYREF
  struct IListControlHost *v48; // [esp+6Ch] [ebp-21Ch] BYREF
  WCHAR Buffer[260]; // [esp+70h] [ebp-218h] BYREF
  int v50; // [esp+284h] [ebp-4h]
  int retaddr; // [esp+28Ch] [ebp+4h]

  v5 = 0;
  v6 = hwnd;
  v43 = hwnd;
  v46 = (CListViewHost *)a5;
  if ( !a5 )
    return v5;
  v48 = (struct IListControlHost *)1;
  _InterlockedIncrement(a5 + 18);
  if ( a2 > 0x104B || a2 >= 0x2E3 && a2 < 0x102C )
    goto LABEL_65;
  if ( a2 > 0x204 )
  {
    if ( a2 == 738 )
    {
      CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v46 + 68), 1);
    }
    else if ( a2 == 4140 || a2 == 4171 )
    {
      v18 = a2;
      v19 = (char *)v46;
      ppvOut = v46;
      if ( a2 == 4140 )
      {
        v20 = wParam;
      }
      else
      {
        if ( (*(_DWORD *)HIDWORD(wParam) & 0x1020B) == 0 )
        {
LABEL_54:
          if ( dword_69D42D70 == (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))-1 )
            _GetProcFromComCtl32(&dword_69D42D70, 413);
          if ( dword_69D42D70 )
            v5 = dword_69D42D70(dword_69D42D70, v43, v18, wParam, HIDWORD(wParam));
          else
            v5 = 0;
          v25 = v19 + 656;
          if ( v25 )
          {
            v26 = *v25;
            v25[2] = -1;
            if ( v26 )
            {
              (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v26 + 52))(
                *(_DWORD *)(*(_DWORD *)v26 + 52),
                v26,
                v25[1]);
              (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v25 + 8))(*(_DWORD *)(*(_DWORD *)*v25 + 8), *v25);
            }
            *v25 = 0;
            v25[1] = 0;
          }
          v8 = 0;
          goto LABEL_66;
        }
        v20 = *(_DWORD *)(HIDWORD(wParam) + 4);
      }
      if ( v20 != -1 )
      {
        v21 = (_DWORD *)*((_DWORD *)v46 + 20);
        v22 = v21 ? *v21 : 0;
        v23 = *((_DWORD *)v46 + 21);
        v24 = v23 + v22 - 1;
        if ( !v21 || !*v21 || v23 > v20 || v20 > v24 )
        {
          v19 = (char *)ppvOut;
          if ( CListViewHost::_GetItem(v46, v20, (struct IItem **)v46 + 164) >= 0 )
            *((_DWORD *)ppvOut + 166) = v20;
        }
      }
      goto LABEL_54;
    }
LABEL_65:
    v8 = 1;
    goto LABEL_66;
  }
  if ( a2 == 516 )
  {
    Ancestor = GetAncestor(hwnd, 1u);
    v17 = HIDWORD(wParam);
    SendMessageW(Ancestor, 0x204u, wParam, v35);
    v8 = 1;
    goto LABEL_67;
  }
  switch ( a2 )
  {
    case 0xFu:
      v7 = a2;
      v8 = 0;
      if ( dword_69D42D70 == (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))-1 )
      {
        _GetProcFromComCtl32(&dword_69D42D70, 413);
        v6 = (HWND)v43;
      }
      if ( dword_69D42D70 )
        v5 = dword_69D42D70(dword_69D42D70, v6, v7, wParam, HIDWORD(wParam));
      else
        v5 = 0;
      v9 = v46;
      v10 = *((_DWORD *)v46 + 123);
      if ( (v10 & 0x1000) == 0 )
        break;
      v11 = (IUnknown *)*((_DWORD *)v46 + 1);
      *((_DWORD *)v46 + 123) = v10 & 0xFFFFEFFF;
      TrackOperation(v11, (int)L"ViewPaintDone", 1, 1);
      v48 = 0;
      v50 = 0;
      if ( CListViewHost::_GetHost(v9, &v48) < 0 )
        goto LABEL_18;
      v12 = *(int (__stdcall **)(CDefView *__hidden))(*(_DWORD *)v48 + 68);
      if ( v12 == CDefView::OnPaintDone )
      {
        CDefView::OnPaintDone(v48);
        v50 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v48);
      }
      else
      {
        ((void (__thiscall *)(_DWORD, struct IListControlHost *))v12)(*(_DWORD *)(*(_DWORD *)v48 + 68), v48);
LABEL_18:
        v50 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v48);
      }
      break;
    case 0x3Du:
      v13 = (LPVOID *)((char *)v46 + 672);
      if ( !*((_DWORD *)v46 + 168)
        && (*((_BYTE *)v46 + 612) & 0x20) == 0
        && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
        && CoCreateInstance(&CLSID_AccPropServices, 0, 0x15u, &_GUID_6e26e776_04f0_495d_80e4_3330352e3169, v13) >= 0
        && (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, WCHAR *))(*(_DWORD *)*v13 + 28))(
             *(_DWORD *)(*(_DWORD *)*v13 + 28),
             *v13,
             *((_DWORD *)v46 + 121),
             -4,
             0,
             PROPID_ACC_NAME.Data1,
             *(_DWORD *)&PROPID_ACC_NAME.Data2,
             *(_DWORD *)PROPID_ACC_NAME.Data4,
             *(_DWORD *)&PROPID_ACC_NAME.Data4[4],
             Buffer) < 0 )
      {
        SafeRelease<ICapabilities>((int *)v46 + 168);
      }
      goto LABEL_25;
    case 0x47u:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v46) )
      {
        CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v46 + 68), 0);
        v8 = 1;
      }
      else
      {
LABEL_25:
        v8 = 1;
      }
      break;
    case 0x102u:
      v14 = wParam;
      if ( (_DWORD)wParam == 9 && GetKeyState(17) >= 0 )
      {
        Focus = GetFocus();
        CListViewHost::_HandleTab(v46, Focus);
        goto LABEL_65;
      }
      if ( !SHRegGetBoolValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"TypeAhead",
              0)
        || IUnknown_QueryService(
             *((IUnknown **)v46 + 1),
             &_GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
             &_GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
             &ppvOut) < 0 )
      {
        goto LABEL_65;
      }
      pv[0] = v43;
      pv[1] = a2;
      pv[3] = HIDWORD(wParam);
      memset(&pv[4], 0, 12);
      memset(&pvar, 0, sizeof(pvar));
      pv[2] = v14;
      if ( InitVariantFromBuffer(pv, 0x1Cu, &pvar) >= 0 )
      {
        v48 = (struct IListControlHost *)(IUnknown_Exec(
                                            ppvOut,
                                            &_GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9,
                                            12,
                                            0,
                                            &pvar,
                                            0) < 0);
        VariantClear(&pvar);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      v8 = (int)v48;
      break;
    default:
      goto LABEL_65;
  }
LABEL_66:
  v17 = HIDWORD(wParam);
LABEL_67:
  v27 = Msg;
  if ( !Msg )
  {
    v27 = RegisterWindowMessageW(L"ShellGetDragImage");
    Msg = v27;
  }
  if ( a2 == v27 && IsAppThemed() && (*((_BYTE *)v46 + 612) & 0x20) == 0 )
    goto LABEL_77;
  if ( v8 )
  {
    v28 = a2;
    if ( dword_69D42D70 == (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))-1 )
      _GetProcFromComCtl32(&dword_69D42D70, 413);
    if ( dword_69D42D70 )
    {
      v5 = dword_69D42D70(dword_69D42D70, v43, v28, wParam, v17);
      goto LABEL_78;
    }
LABEL_77:
    v5 = 0;
  }
LABEL_78:
  if ( a2 == 135 && GetKeyState(17) >= 0 )
  {
    v29 = (HWND)SendMessageW((HWND)*((_DWORD *)v46 + 121), 0x101Fu, 0LL, v35);
    if ( _IsWindowVisibleAndNonZeroSize(v36) )
    {
      v30 = GetFocus();
      KeyState = GetKeyState(16);
      if ( v30 == v29 && KeyState < 0 )
      {
        v5 |= 2u;
      }
      else if ( v30 == *((HWND *)v46 + 121) && KeyState >= 0 )
      {
        v5 |= 2u;
      }
    }
    goto LABEL_97;
  }
  if ( a2 == 71 )
  {
    v32 = v46;
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v46) )
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)((char *)v32 + 68), 0);
    goto LABEL_92;
  }
  if ( a2 == 738 )
  {
    CListViewHost::OnDPIChanged(v46);
LABEL_92:
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v46) )
    {
      v42 = &v46;
      v43 = &a2;
      v38.cost = retaddr;
      v38.flags = (ULONG)"shell\\shell32\\listviewhost.cpp";
      v39 = "ViewSubclassProc setredraw check";
      v40 = 1421;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(1, 0, 1);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v41);
      if ( lambda_a31c4dd4f50786f3ebfea27b6b96eac2_::operator()(&v42) < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)0x31C5E6,
          &v38,
          (struct wil::ThreadErrorContext *)v35,
          HIDWORD(v35),
          v37);
      if ( v41[0] )
        *(_DWORD *)(v41[0] + 12) = v41[2];
    }
  }
LABEL_97:
  v33 = v46;
  if ( !_InterlockedDecrement((volatile signed __int32 *)v46 + 18) && v33 )
    CListViewHost::`vector deleting destructor'(v33, 1);
  return v5;
}
