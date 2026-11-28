/*
 * XREFs of ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005D760 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800352E0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18005CD54 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     IListView_GetItemCount @ 0x18005CE64 (IListView_GetItemCount.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18005ED80 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005F908 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18005FEB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800616D0 (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18008C6C4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     IListView_GetSelectedCount @ 0x1800CB8DC (IListView_GetSelectedCount.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800D22C4 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA?B_NXZ @ 0x18012F70C (-IsFolderOptionsSingleClickSettingEnabled@CListViewHost@@AEAA-B_NXZ.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA?AW4Variant_DesktopSpotlight@@W4VariantReportingKind@3@_N@Z @ 0x1801304FC (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@.c)
 *     ??$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEAJ$$QEAH0AEA_N3$$QEAI0$$QEAW4FOLDERFLAGS@@4@Z @ 0x18013209C (--$SpotlightLaunched@_N_NAEAJH_NAEA_NAEA_NI_NW4FOLDERFLAGS@@I@DesktopIconLayoutTelemetry@@SAX$$Q.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x180133330 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1801334C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1801334C4.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x18044D6A8 (-GetRegColor@@YAKKPEBGPEAK@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180450A8C (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180450B50 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180450CC4 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z @ 0x180451A90 (-_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x180451C84 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x180452360 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x1804525F8 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804526E4 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1804529B8 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x180452B94 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180453374 (-_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z.c)
 *     IListView_GetItemState @ 0x180541084 (IListView_GetItemState.c)
 */

// Hidden C++ exception states: #wind=10
unsigned __int64 __fastcall CListViewHost::_OnLVNotify(CListViewHost *this, struct tagNMLISTVIEW *a2)
{
  int v4; // edi
  _BOOL8 v5; // r15
  UINT code; // ecx
  int v8; // r12d
  unsigned int v9; // r15d
  int v10; // eax
  int v11; // r13d
  const WCHAR *v12; // r8
  __int64 v13; // r9
  int v14; // eax
  int (__fastcall ***v15)(_QWORD, GUID *, HWND *); // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, tagPOINT *); // rcx
  __int64 v17; // rcx
  _QWORD *ItemPtr; // rdx
  int iSubItem; // ecx
  unsigned int v20; // r14d
  __int64 v21; // rdx
  signed int j; // edi
  UINT uOldState; // r8d
  UINT uNewState; // r9d
  unsigned int iItem; // edx
  signed int ItemCount; // r13d
  signed int i; // r12d
  int v28; // edx
  int v29; // r12d
  HWND v30; // rcx
  int hwndFrom; // r8d
  int v32; // edx
  unsigned int v33; // r12d
  char Variant; // si
  CListViewHost *v35; // rcx
  bool IsFolderOptionsSingleClickSettingEnabled; // al
  int v37; // ecx
  int *v38; // r9
  HWND *p_hWnd; // r8
  char *v40; // rdx
  int v41; // ecx
  int v42; // r12d
  CListViewHost *v43; // rcx
  char v44; // al
  HWND v45; // rcx
  HWND v46; // rcx
  int v47; // ecx
  int v48; // ecx
  int v49; // r13d
  CListViewHost *v50; // rcx
  int v51; // ecx
  __int64 v52; // rdx
  CListViewHost *v53; // rcx
  unsigned int ItemAttributes; // eax
  unsigned int *v55; // r8
  const unsigned __int16 *v56; // rdx
  unsigned int v57; // ecx
  char *v59; // [rsp+28h] [rbp-D8h]
  char *v60; // [rsp+28h] [rbp-D8h]
  char *v61; // [rsp+30h] [rbp-D0h]
  char *v62; // [rsp+30h] [rbp-D0h]
  char *v63; // [rsp+40h] [rbp-C0h]
  int *v64; // [rsp+48h] [rbp-B8h]
  HWND *v65; // [rsp+50h] [rbp-B0h]
  char v66; // [rsp+60h] [rbp-A0h] BYREF
  char v67; // [rsp+61h] [rbp-9Fh] BYREF
  char v68; // [rsp+62h] [rbp-9Eh] BYREF
  bool v69; // [rsp+63h] [rbp-9Dh] BYREF
  int v70; // [rsp+64h] [rbp-9Ch] BYREF
  int v71; // [rsp+68h] [rbp-98h] BYREF
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  int v73; // [rsp+70h] [rbp-90h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-88h] BYREF
  tagPOINT Point; // [rsp+80h] [rbp-80h] BYREF
  struct _tagpropertykey lParam; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR String1[264]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v5 = 0LL;
  code = a2->hdr.code;
  if ( code > 0xFFFFFF8D )
  {
    if ( code <= 0xFFFFFF9C )
    {
      if ( code == -100 )
        return ((unsigned __int64)*((unsigned int *)this + 222) >> 1) & 1;
      if ( code != -114 )
      {
        if ( ((code + 111) & 0xFFFFFFFD) != 0 )
        {
          if ( code == -108 )
          {
            CListViewHost::_DoColumnClicked(this, a2->iSubItem);
          }
          else if ( code == -104 )
          {
            return 1LL;
          }
          else if ( code == -101 && (a2->uChanged & 8) != 0 )
          {
            if ( (*((_DWORD *)this + 222) & 0x2000) == 0 )
            {
              uOldState = a2->uOldState;
              uNewState = a2->uNewState;
              if ( (((unsigned __int8)uOldState ^ LOBYTE(a2->uNewState)) & 3) != 0 )
              {
                iItem = a2->iItem;
                if ( iItem == -1 )
                {
                  if ( (uNewState & 2) != 0 )
                  {
                    ItemCount = IListView_GetItemCount(*((_QWORD *)this + 114));
                    for ( i = 0; i < ItemCount; ++i )
                      CListViewHost::_OnSelectionChange(this, i, a2->uOldState, a2->uNewState);
                  }
                  else
                  {
                    CListViewHost::_OnClearSelection(this);
                  }
                }
                else
                {
                  CListViewHost::_OnSelectionChange(this, iItem, uOldState, uNewState);
                }
              }
            }
            if ( ((a2->uNewState ^ a2->uOldState) & 0xF000) != 0 && (*((_DWORD *)this + 258) & 0x4040000) != 0 )
            {
              v28 = a2->iItem;
              if ( v28 == -1 )
              {
                v29 = IListView_GetItemCount(*((_QWORD *)this + 114));
                if ( v29 > 0 )
                {
                  do
                    CListViewHost::_OnCheckStateChange(this, v4++, a2);
                  while ( v4 < v29 );
                }
              }
              else
              {
                CListViewHost::_OnCheckStateChange(this, v28, a2);
              }
            }
          }
        }
        else
        {
          if ( (*((_BYTE *)this + 888) & 2) == 0 )
          {
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
              (*(void (__fastcall **)(tagPOINT, POINT *))(**(_QWORD **)&Point + 48LL))(Point, &a2->ptAction);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          }
          return 0LL;
        }
        return v5;
      }
      if ( (*((_BYTE *)this + 888) & 2) != 0 )
        return v5;
      v30 = (HWND)*((_QWORD *)this + 108);
      if ( v30 )
        SendMessageW(v30, 0x1Fu, 0LL, 0LL);
      hwndFrom = (int)a2[1].hdr.hwndFrom;
      v32 = (32 * (hwndFrom & 1)) | 8;
      if ( (hwndFrom & 2) == 0 )
        v32 = 32 * ((__int64)a2[1].hdr.hwndFrom & 1);
      v33 = v32 | 4;
      if ( (hwndFrom & 4) == 0 )
        v33 = v32;
      Point = 0LL;
      if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      {
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
          || !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem) )
        {
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v33);
          goto LABEL_182;
        }
        Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
        IsFolderOptionsSingleClickSettingEnabled = CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v35);
        v69 = IsFolderOptionsSingleClickSettingEnabled;
        if ( Variant == 1 )
        {
          if ( *((_BYTE *)this + 1092) && !IsFolderOptionsSingleClickSettingEnabled )
          {
            *((_BYTE *)this + 1092) = 0;
            goto LABEL_182;
          }
          LODWORD(hWnd) = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v33);
          v70 = -114;
          v37 = *((_DWORD *)this + 258);
          v71 = v37 & 0x8000000;
          v72 = v37;
          v73 = 1;
          v65 = (HWND *)&v70;
          v64 = &v71;
          v63 = &v66;
          v61 = (char *)this + 1093;
          v59 = (char *)this + 1092;
          v38 = &v73;
          p_hWnd = &hWnd;
          v40 = &v68;
        }
        else
        {
          if ( Variant != 2 )
            goto LABEL_182;
          v70 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, v33);
          LODWORD(hWnd) = -114;
          v41 = *((_DWORD *)this + 258);
          v73 = v41 & 0x8000000;
          v72 = v41;
          v71 = 2;
          v65 = &hWnd;
          v64 = &v73;
          v63 = &v68;
          v61 = (char *)this + 1093;
          v59 = (char *)this + 1092;
          v38 = &v71;
          p_hWnd = (HWND *)&v70;
          v40 = &v66;
        }
        v68 = 0;
        v67 = 0;
        v66 = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,int,bool,bool &,bool &,unsigned int,bool,enum FOLDERFLAGS,unsigned int>(
          (unsigned int)&v69,
          (_DWORD)v40,
          (_DWORD)p_hWnd,
          (_DWORD)v38,
          (__int64)&v67,
          (__int64)v59,
          (__int64)v61,
          (__int64)&v72,
          (__int64)v63,
          (__int64)v64,
          (__int64)v65);
      }
LABEL_182:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
      return v5;
    }
    if ( code != -12 )
    {
      if ( code <= 0xFFFFFFF7 )
        return v5;
      if ( code <= 0xFFFFFFF9 )
      {
        Point = 0LL;
        if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
        {
          LOBYTE(v4) = a2->hdr.code == -7;
          (*(void (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 192LL))(Point, (unsigned int)v4);
        }
        if ( a2->hdr.code == -7 )
          CListViewHost::_FocusOnSomething(this);
        goto LABEL_182;
      }
      if ( code == -5 )
      {
        if ( GetKeyState(16) < 0 )
        {
          v52 = (unsigned int)a2->iItem;
          if ( (int)v52 >= 0 && !(unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), v52) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              0xFFFFFFFFLL,
              0xFFFFFFFFLL,
              2LL,
              0);
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              (unsigned int)a2->iItem,
              0xFFFFFFFFLL,
              2LL,
              2);
          }
        }
        return v5;
      }
      v42 = -3;
      if ( code == -3 )
      {
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl) )
          return v5;
        v49 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
        if ( !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem)
          || CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v50) )
        {
          return v5;
        }
        if ( (_BYTE)v49 == 1 )
          *((_BYTE *)this + 1092) = 1;
        v51 = *((_DWORD *)this + 258);
        v73 = v51 & 0x8000000;
        v72 = v51;
        v67 = 1;
        v71 = v49;
        v66 = 0;
        v62 = (char *)this + 1093;
        v60 = (char *)this + 1092;
      }
      else
      {
        v42 = -2;
        if ( code != -2
          || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
          || !CListViewHost::IsDesktopSpotlightIcon(this, a2->iItem)
          || GetKeyState(16) < 0
          || GetKeyState(17) < 0
          || GetKeyState(18) < 0
          || CListViewHost::IsFolderOptionsSingleClickSettingEnabled(v43) )
        {
          return v5;
        }
        v44 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl);
        if ( v44 == 1 )
        {
          if ( (*((_DWORD *)this + 258) & 0x8000000) != 0 )
          {
            if ( !*((_BYTE *)this + 1093) || (*((_BYTE *)this + 888) & 2) != 0 )
              return v5;
            v45 = (HWND)*((_QWORD *)this + 108);
            if ( v45 )
              SendMessageW(v45, 0x1Fu, 0LL, 0LL);
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0
              && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0
               || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), (unsigned int)a2->iItem)
               || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), (unsigned int)a2->iItem)) )
            {
              SetTimer(*((HWND *)this + 108), 0xDuLL, 0xFAu, 0LL);
            }
          }
          else
          {
            if ( (*((_BYTE *)this + 888) & 2) != 0 )
              return v5;
            v46 = (HWND)*((_QWORD *)this + 108);
            if ( v46 )
              SendMessageW(v46, 0x1Fu, 0LL, 0LL);
            Point = 0LL;
            if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0
              && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) <= 0
               || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), (unsigned int)a2->iItem)
               || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 114), (unsigned int)a2->iItem)) )
            {
              v70 = (*(__int64 (__fastcall **)(tagPOINT, _QWORD))(**(_QWORD **)&Point + 24LL))(Point, 0LL);
              LODWORD(hWnd) = -2;
              v47 = *((_DWORD *)this + 258);
              v73 = v47 & 0x8000000;
              v68 = 0;
              v72 = v47;
              v67 = 0;
              v71 = 1;
              v66 = 1;
              v69 = 0;
              DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,int,bool,bool &,bool &,unsigned int,bool,enum FOLDERFLAGS,unsigned int>(
                (unsigned int)&v69,
                (unsigned int)&v66,
                (unsigned int)&v70,
                (unsigned int)&v71,
                (__int64)&v67,
                (__int64)this + 1092,
                (__int64)this + 1093,
                (__int64)&v72,
                (__int64)&v68,
                (__int64)&v73,
                (__int64)&hWnd);
            }
          }
          goto LABEL_182;
        }
        if ( v44 != 2 )
          return v5;
        v48 = *((_DWORD *)this + 258);
        v73 = v48 & 0x8000000;
        v72 = v48;
        v67 = 0;
        v71 = 2;
        v66 = 1;
        v62 = (char *)this + 1093;
        v60 = (char *)this + 1092;
      }
      v69 = 0;
      v70 = 0;
      v68 = 0;
      LODWORD(hWnd) = v42;
      DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long &,int,bool,bool &,bool &,unsigned int,bool,enum FOLDERFLAGS,unsigned int>(
        (unsigned int)&v69,
        (unsigned int)&v66,
        (unsigned int)&v70,
        (unsigned int)&v71,
        (__int64)&v67,
        (__int64)v60,
        (__int64)v62,
        (__int64)&v72,
        (__int64)&v68,
        (__int64)&v73,
        (__int64)&hWnd);
      return v5;
    }
    if ( a2->iItem == 1 )
      return 8LL * (*((_DWORD *)this + 222) & 4);
    if ( a2->iItem != 65537 )
      return v5;
    Point = 0LL;
    if ( CListViewHost::_GetItem(this, a2->lParam, (struct IItem **)&Point) >= 0
      && (*((_BYTE *)this + 888) & 4) != 0
      && !(*(unsigned int (__fastcall **)(tagPOINT))(**(_QWORD **)&Point + 56LL))(Point) )
    {
      ItemAttributes = CListViewHost::_GetItemAttributes(v53, *(struct IItem **)&Point, 0x4002000u);
      if ( (ItemAttributes & 0x4000000) != 0 )
      {
        v55 = &g_crAltColor;
        v56 = L"AltColor";
        v57 = 16711680;
LABEL_192:
        a2[1].hdr.code = GetRegColor(v57, v56, v55);
        goto LABEL_193;
      }
      if ( (ItemAttributes & 0x2000) != 0 )
      {
        v55 = &g_crAltEncryptedColor;
        v56 = L"AltEncryptionColor";
        v57 = 889363;
        goto LABEL_192;
      }
    }
LABEL_193:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
    return v5;
  }
  if ( code == -115 )
  {
    if ( (*((_DWORD *)this + 222) & 0x2000) == 0 && ((LOBYTE(a2->uOldState) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
    {
      for ( j = a2->iItem; j <= a2->iSubItem; ++j )
        CListViewHost::_OnSelectionChange(this, j, a2->uOldState, a2->uNewState);
    }
    return v5;
  }
  if ( code > 0xFFFFFF50 )
  {
    switch ( code )
    {
      case 0xFFFFFF51:
        return CListViewHost::_OnBeginLabelEdit(this, (const struct tagLVDISPINFOW *)a2);
      case 0xFFFFFF5A:
        if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 114) + 520LL))(*((_QWORD *)this + 114), &hWnd) >= 0 )
        {
          lParam.fmtid = 0LL;
          SendMessageW(hWnd, 0x121Au, 0LL, (LPARAM)&lParam);
          Point.x = *(_DWORD *)lParam.fmtid.Data4;
          Point.y = *(_DWORD *)&lParam.fmtid.Data2;
          ClientToScreen(hWnd, &Point);
          CListViewHost::_DoColumnOverflowMenu(this, a2->iSubItem, &Point);
        }
        return v5;
      case 0xFFFFFF5C:
        CListViewHost::_DoColumnHeaderMenu(this, (unsigned int)a2->iSubItem, 0LL);
        return v5;
    }
    if ( code != -161 )
    {
      if ( code == -158 )
      {
        CListViewHost::_OnGetInfoTip(this, (struct tagNMLVGETINFOTIPW *)a2);
      }
      else if ( code == -155 )
      {
        CListViewHost::_HandleKeyDown(this, (const struct tagLVKEYDOWN *)a2);
      }
      return v5;
    }
    if ( (*((_BYTE *)this + 1032) & 0x20) != 0 || (a2->iItem & 1) == 0 )
      return v5;
    Point = 0LL;
    if ( (int)CListViewHost::_GetHost(this, (struct IListControlHost **)&Point) >= 0 )
      v5 = (*(int (__fastcall **)(tagPOINT, _QWORD, _QWORD))(**(_QWORD **)&Point + 112LL))(
             Point,
             *(_QWORD *)&a2->ptAction.y,
             LODWORD(a2->lParam)) >= 0;
    goto LABEL_182;
  }
  switch ( code )
  {
    case 0xFFFFFF50:
      return CListViewHost::_OnEndLabelEdit(this, (struct tagLVDISPINFOW *)a2);
    case 0xFFFFFF43:
      if ( (*((_DWORD *)this + 258) & 0x8000000) != 0 && (int)IListView_GetSelectedCount(*((_QWORD *)this + 114)) > 0 )
      {
        if ( a2->iItem == 1 )
        {
          v21 = 1445LL;
        }
        else
        {
          if ( a2->iItem != 2 )
            return v5;
          v21 = 1446LL;
        }
        WinSqmIncrementDWORD(0LL, v21, 1LL);
      }
      break;
    case 0xFFFFFF44:
      if ( ((LOBYTE(a2->iSubItem) ^ LOBYTE(a2->uNewState)) & 3) != 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), a2->iItem);
        if ( ItemPtr )
        {
          iSubItem = a2->iSubItem;
          v20 = 1;
          if ( (iSubItem & 1) == 0 )
            v20 = (iSubItem & 2) != 0 ? 2 : 4;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 131) + 352LL))(
            *((_QWORD *)this + 131),
            ItemPtr[1],
            v20,
            7LL);
        }
      }
      break;
    case 0xFFFFFF46:
      return CListViewHost::_OnIdealImageUnavailable(this, (struct tagNMLVASYNCDRAWN *)a2);
    case 0xFFFFFF4B:
      SetTimer(*((HWND *)this + 108), 4uLL, 0xFAu, 0LL);
      break;
    case 0xFFFFFF4C:
      v14 = *((_DWORD *)this + 222);
      if ( (v14 & 0x400) == 0 )
      {
        *((_DWORD *)this + 222) = v14 | 0x400;
        hWnd = 0LL;
        v15 = (int (__fastcall ***)(_QWORD, GUID *, HWND *))*((_QWORD *)this + 117);
        if ( v15 && (**v15)(v15, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &hWnd) >= 0 )
          (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)hWnd + 136LL))(hWnd, 1LL);
        v16 = (int (__fastcall ***)(_QWORD, GUID *, tagPOINT *))*((_QWORD *)this + 119);
        if ( v16 )
        {
          Point = 0LL;
          if ( (**v16)(v16, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &Point) >= 0 )
            (*(void (__fastcall **)(tagPOINT, __int64))(**(_QWORD **)&Point + 80LL))(Point, 1LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
        }
        KillTimer(*((HWND *)this + 108), 4uLL);
        *((_DWORD *)this + 222) &= ~0x800u;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(v17, &Shell32_DefView_Scroll_Info);
        CListViewHost::_StartListViewDoneEvent((HWND *)this);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&hWnd);
      }
      TrackOperation(*((_QWORD *)this + 1), L"ViewScroll", 1LL);
      break;
    case 0xFFFFFF4D:
      v8 = -1;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131) + 208LL))(
             *((_QWORD *)this + 131),
             0LL,
             0LL,
             &lParam) >= 0 )
      {
        v9 = a2->iItem - 1;
        v10 = IListView_GetItemCount(*((_QWORD *)this + 114));
        v70 = v10;
        v11 = 0;
        do
        {
          if ( v11 >= v10 )
            break;
          if ( ++v9 == v10 )
          {
            if ( (a2->uNewState & 0x20) == 0 )
              return v8;
            v9 = 0;
          }
          Point = 0LL;
          if ( CListViewHost::_GetItem(this, v9, (struct IItem **)&Point) >= 0
            && (*(int (__fastcall **)(tagPOINT, _QWORD, struct _tagpropertykey *, PROPVARIANT *, HWND *))(**(_QWORD **)&Point + 24LL))(
                 Point,
                 0LL,
                 &lParam,
                 &pvar,
                 &hWnd) >= 0 )
          {
            if ( CListViewHost::_PropVariantToText(this, &lParam, &pvar, String1, 260) >= 0 )
            {
              v12 = *(const WCHAR **)&a2->uChanged;
              v13 = -1LL;
              do
                ++v13;
              while ( v12[v13] );
              if ( IntlStrEqWorkerW(0, String1, v12, v13) || !lstrcmpiW(String1, *(LPCWSTR *)&a2->uChanged) )
                v8 = v9;
            }
            PropVariantClear(&pvar);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Point);
          ++v11;
          v10 = v70;
        }
        while ( v8 == -1 );
      }
      return v8;
    case 0xFFFFFF4F:
      return CListViewHost::_GetDisplayInfo(this, (struct tagLVDISPINFOW *)a2);
  }
  return v5;
}
