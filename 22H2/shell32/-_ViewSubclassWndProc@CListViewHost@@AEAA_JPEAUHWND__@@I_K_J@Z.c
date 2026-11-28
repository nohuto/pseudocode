/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18005D6F0 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x180033300 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180033DC8 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18005C960 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005CADC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005D3AC (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     DefSubclassProc @ 0x1800D5588 (DefSubclassProc.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800D5B70 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA?B_NXZ @ 0x18012F70C (-IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA-B_NXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 *     ??$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ$$QEAH0AEA_N3$$QEAI0$$QEAW4FOLDERFLAGS@@4@Z @ 0x18013209C (--$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     DrawMenuItem @ 0x180253A50 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x180253F60 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180450F44 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18045168C (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804527D4 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804528FC (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180452E44 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180453108 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        HWND *this,
        HWND hWnd,
        UINT uMsg,
        UINT_PTR uIDEvent,
        LPARAM lParam)
{
  int v9; // ebx
  LRESULT v10; // r14
  int updated; // eax
  int v12; // eax
  unsigned int ColumnIconIndex; // eax
  CListViewHost *v14; // rcx
  int v15; // ecx
  HWND v16; // rbx
  DWORD MessagePos; // eax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(HWND, _QWORD, UINT_PTR, LPARAM); // rax
  int v21; // [rsp+20h] [rbp-E0h]
  char v22; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+61h] [rbp-9Fh] BYREF
  char v24; // [rsp+62h] [rbp-9Eh] BYREF
  char v25; // [rsp+63h] [rbp-9Dh] BYREF
  int v26; // [rsp+64h] [rbp-9Ch] BYREF
  int v27; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+6Ch] [rbp-94h] BYREF
  int v29; // [rsp+70h] [rbp-90h] BYREF
  struct tagPOINT v30; // [rsp+78h] [rbp-88h] BYREF
  struct IListControlHost *v31; // [rsp+80h] [rbp-80h] BYREF
  struct _tagpropertykey Point; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v33[528]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+208h]

  v9 = 0;
  v10 = 0LL;
  if ( uMsg <= 0x2C )
  {
    if ( uMsg != 44 )
    {
      switch ( uMsg )
      {
        case 5u:
          v10 = DefSubclassProc(hWnd, uMsg, uIDEvent, lParam);
          updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x42A,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)updated,
              v21);
          break;
        case 0xAu:
          *((_DWORD *)this + 222) &= ~2u;
          v12 = 0;
          if ( !uIDEvent )
            v12 = 2;
          *((_DWORD *)this + 222) |= v12;
          goto LABEL_62;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
          goto LABEL_62;
        case 0x1Au:
          CListViewHost::_OnWinIniChange((CListViewHost *)this, uIDEvent, (const unsigned __int16 *)lParam);
          goto LABEL_62;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
            goto LABEL_62;
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(this[109], (LPPOINT)&Point);
          SendMessageW(this[109], 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            v10 = 3LL;
          }
          else
          {
            v10 = 1LL;
          }
          break;
        case 0x2Bu:
          if ( *(_DWORD *)lParam != 1 || !*((_DWORD *)this + 223) )
            goto LABEL_62;
          if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[131] + 208LL))(
                 this[131],
                 0LL,
                 (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[131] + 136LL))(
                 this[131],
                 &Point,
                 v33,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex((CListViewHost *)this, &Point);
            DrawMenuItem(lParam, v33, ColumnIconIndex, 0LL, 0);
          }
          break;
        default:
          goto LABEL_62;
      }
      return v10;
    }
    if ( *(_DWORD *)lParam == 1 && *((_DWORD *)this + 223) )
    {
      if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[131] + 208LL))(
             this[131],
             0LL,
             (unsigned int)(*(_DWORD *)(lParam + 8) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[131] + 136LL))(
             this[131],
             &Point,
             v33,
             260LL) >= 0 )
      {
        return MeasureMenuItem(lParam, v33, 1LL);
      }
      return v10;
    }
    goto LABEL_62;
  }
  if ( uMsg > 0x4A9 )
  {
    if ( uMsg == 1194 )
    {
      CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)this);
      return v10;
    }
    if ( uMsg == 1204 )
    {
      CListViewHost::OnImageListChanged((CListViewHost *)(this + 16));
      return v10;
    }
    goto LABEL_62;
  }
  if ( uMsg == 1193 )
  {
    CListViewHost::_OnColumnOrderChanged((CListViewHost *)this);
    RedrawWindow(this[109], 0LL, 0LL, 0x105u);
    return v10;
  }
  if ( uMsg == 78 )
  {
    if ( ((_DWORD)this[111] & 0x100) != 0
      && (*(_QWORD *)(lParam + 8) != 1LL || (unsigned int)(*(_DWORD *)(lParam + 16) + 104) > 1) )
    {
      goto LABEL_62;
    }
    if ( *(_QWORD *)(lParam + 8) == 1LL )
    {
      v9 = 1;
      v18 = CListViewHost::_OnLVNotify((CListViewHost *)this, (struct tagNMLISTVIEW *)lParam);
    }
    else
    {
      if ( GetParent(*(HWND *)lParam) != this[109] )
        goto LABEL_57;
      v9 = 1;
      v18 = CListViewHost::_OnHdrNotify((CListViewHost *)this, (struct tagNMHEADERW *)lParam);
    }
    v10 = v18;
LABEL_57:
    if ( v9 )
      return v10;
    goto LABEL_62;
  }
  if ( uMsg != 123 )
  {
    if ( uMsg == 275 )
    {
      if ( uIDEvent == 4 )
      {
        KillTimer(hWnd, 4uLL);
        CListViewHost::_OnScrollTimerExpired((CListViewHost *)this);
        return v10;
      }
      if ( ((_DWORD)this[111] & 0x100) == 0 && uIDEvent == 1 )
      {
        KillTimer(hWnd, 1uLL);
        CListViewHost::_SetRedraw((CListViewHost *)this, 0);
        CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(this + 17), 0);
        *((_BYTE *)this + 793) = 0;
        return v10;
      }
      if ( uIDEvent == 13 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
        {
          if ( !CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v14)
            && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) == 1 )
          {
            KillTimer(hWnd, 0xDuLL);
            if ( *((_BYTE *)this + 1093) )
            {
              v31 = 0LL;
              if ( (int)CListViewHost::_GetHost((CListViewHost *)this, &v31) >= 0 )
              {
                v30.x = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, 0LL);
                v26 = 0;
                v15 = *((_DWORD *)this + 258);
                v27 = v15 & 0x8000000;
                v22 = 1;
                v28 = v15;
                v23 = 0;
                v29 = 1;
                v24 = 1;
                v25 = 0;
                DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,int,bool,bool &,bool &,unsigned int,bool,enum FOLDERFLAGS,unsigned int>(
                  (unsigned int)&v25,
                  (unsigned int)&v24,
                  (unsigned int)&v30,
                  (unsigned int)&v29,
                  (__int64)&v23,
                  (__int64)this + 1092,
                  (__int64)this + 1093,
                  (__int64)&v28,
                  (__int64)&v22,
                  (__int64)&v27,
                  (__int64)&v26);
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v31);
            }
          }
        }
      }
    }
    goto LABEL_62;
  }
  v16 = (HWND)SendMessageW(this[109], 0x101Fu, 0LL, 0LL);
  if ( GetFocus() != v16 )
  {
LABEL_62:
    v19 = (__int64 (__fastcall *)(HWND, _QWORD, UINT_PTR, LPARAM))qword_1806FFC80;
    if ( qword_1806FFC80 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1806FFC80, (const CHAR *)0x19D);
      v19 = (__int64 (__fastcall *)(HWND, _QWORD, UINT_PTR, LPARAM))qword_1806FFC80;
    }
    if ( v19 )
      return v19(hWnd, uMsg, uIDEvent, lParam);
    else
      return 0LL;
  }
  v30.x = (__int16)lParam;
  v30.y = SWORD1(lParam);
  if ( lParam == -1 )
  {
    MessagePos = GetMessagePos();
    v30.x = (__int16)MessagePos;
    v30.y = SHIWORD(MessagePos);
  }
  CListViewHost::_DoColumnsMenu((CListViewHost *)this, &v30);
  return v10;
}
