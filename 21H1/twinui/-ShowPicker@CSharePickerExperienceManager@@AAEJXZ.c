/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DA1F
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z @ 0x1024D8B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?MulDiv@CRect@Geometry@@SG?AU12@ABUtagRECT@@HH@Z @ 0x101D5F2C (-MulDiv@CRect@Geometry@@SG-AU12@ABUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@SmartCookie@@QAEJPAUIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@PAK@ZP81@AGJK@ZPAVEnterpriseChromeManager@@@Z @ 0x10239E2B (--$Register@UIApplicationViewCollection@@P81@AGJPAUIApplicationViewChangeListener@@P_ea_10239E2B.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@AGJIPAUIImmersiveWindowMessageNotification@@PAK@ZP81@AGJK@ZHPAVCSharePickerExperienceManager@@@SmartCookie@@QAEJPAUIImmersiveWindowMessageService@@P81@AGJIPAUIImmersiveWindowMessageNotification@@PAK@ZP81@AGJK@ZHPAVCSharePickerExperienceManager@@@Z @ 0x1024BC5D (--$Register@UIImmersiveWindowMessageService@@P81@AGJIPAUIImmersiveWindowMessageNotification@@PAK.c)
 *     ?EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AAEXXZ @ 0x1024C286 (-EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AAEXXZ.c)
 *     ?IncrementCorrelationVector@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PBD@Z @ 0x1024C8CD (-IncrementCorrelationVector@@YG-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__thiscall CSharePickerExperienceManager::ShowPicker(tagRECT *this)
{
  LONG right; // esi
  int (__thiscall *v3)(_DWORD, LONG, GUID *, GUID *, LONG *); // edi
  void *v4; // esi
  int v5; // edx
  LONG v6; // esi
  int (__thiscall *v7)(_DWORD, LONG, GUID *, GUID *, tagRECT *); // edi
  LONG left; // edi
  void (__thiscall *v9)(_DWORD, LONG, LONG, LONG *); // ebx
  tagRECT *v10; // esi
  HWND bottom; // ebx
  HMONITOR v12; // ebx
  int *p_left; // edi
  void *DpiForMonitor; // eax
  void *v16; // ebx
  void **v17; // edx
  LONG *p_right; // edi
  HSTRING_HEADER *v19; // eax
  int v20; // edx
  int v21; // [esp-10h] [ebp-B8h]
  int v22; // [esp-Ch] [ebp-B4h]
  int v23; // [esp-8h] [ebp-B0h]
  void *v24; // [esp+0h] [ebp-A8h]
  const char *v25; // [esp+4h] [ebp-A4h]
  const char *v26; // [esp+8h] [ebp-A0h]
  int v27[4]; // [esp+10h] [ebp-98h] BYREF
  int v28; // [esp+20h] [ebp-88h] BYREF
  int v29; // [esp+24h] [ebp-84h] BYREF
  tagRECT *v30; // [esp+28h] [ebp-80h]
  RECT rcWork; // [esp+2Ch] [ebp-7Ch] BYREF
  tagRECT *v32; // [esp+3Ch] [ebp-6Ch]
  HSTRING_HEADER v33; // [esp+40h] [ebp-68h] BYREF
  int v34; // [esp+54h] [ebp-54h]
  tagMONITORINFO mi; // [esp+58h] [ebp-50h] BYREF
  void *v36[9]; // [esp+80h] [ebp-28h] BYREF
  int v37; // [esp+A4h] [ebp-4h]
  int retaddr; // [esp+ACh] [ebp+4h]

  v32 = this;
  right = this[2].right;
  v3 = *(int (__thiscall **)(_DWORD, LONG, GUID *, GUID *, LONG *))(*(_DWORD *)right + 12);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&this[1].bottom);
  v4 = (void *)v3(
                 v3,
                 right,
                 &IID_IImmersiveWindowMessageService,
                 &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                 &this[1].bottom);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)SmartCookie::Register<IImmersiveWindowMessageService,long (__stdcall IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (__stdcall IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
                   &this[9].right,
                   (unsigned int)this,
                   this[1].bottom,
                   v21,
                   v22,
                   v23,
                   (int)this);
    if ( (int)v4 < 0 )
    {
      v5 = 196;
      goto LABEL_3;
    }
    v6 = this[2].right;
    v7 = *(int (__thiscall **)(_DWORD, LONG, GUID *, GUID *, tagRECT *))(*(_DWORD *)v6 + 12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&this[2].left);
    v4 = (void *)v7(
                   v7,
                   v6,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   this + 2);
    if ( (int)v4 < 0 )
    {
      v5 = 198;
      goto LABEL_3;
    }
    v4 = (void *)SmartCookie::Register<IApplicationViewCollection,long (__stdcall IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (__stdcall IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
                   &this[4].right,
                   this[2].left,
                   (int)&this[4].right,
                   (int)&this[4].right,
                   (int)this);
    if ( (int)v4 < 0 )
    {
      v5 = 203;
      goto LABEL_3;
    }
    CSharePickerExperienceManager::EnsurePickerParentIsForcedAppWindowOrUnownedWindow((CSharePickerExperienceManager *)this);
    left = this[2].left;
    v9 = *(void (__thiscall **)(_DWORD, LONG, LONG, LONG *))(*(_DWORD *)left + 24);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32[2].top);
    v10 = v32;
    v9(v9, left, v32[2].bottom, &v32[2].top);
    bottom = (HWND)v32[2].bottom;
    if ( bottom == GetShellWindow() )
    {
      v12 = MonitorFromPoint(0LL, 1u);
      if ( v12 != (HMONITOR)-1 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 0x24u);
        if ( GetMonitorInfoW(v12, &mi) )
        {
          rcWork = mi.rcWork;
          v30 = v32 + 3;
          v32[3].left = mi.rcWork.left;
          v10[3].top = rcWork.top;
          *(_QWORD *)&v10[3].right = *(_QWORD *)&rcWork.right;
          v10 = v32;
          p_left = &v30->left;
          goto LABEL_15;
        }
      }
    }
    else
    {
      p_left = &v32[3].left;
      if ( GetWindowRect(bottom, v32 + 3) )
      {
        v12 = MonitorFromRect(v32 + 3, 2u);
        if ( v12 != (HMONITOR)-1 )
        {
LABEL_15:
          DpiForMonitor = (void *)GetDpiForMonitor(v12, 0, &v29, &v28);
          v16 = DpiForMonitor;
          if ( (int)DpiForMonitor < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              231,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
              DpiForMonitor,
              (unsigned int)v24,
              v25,
              (int)v26);
            return v16;
          }
          Geometry::CRect::MulDiv(v27, p_left, 96, v29);
          IncrementCorrelationVector((char *)v36);
          v37 = 1;
          memset(&rcWork.top, 0, 12);
          v17 = (void **)v36[0];
          if ( v36[5] < (void *)0x10 )
            v17 = v36;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (int)&rcWork.top,
            (int)L"%s %ld %ld %hs %d",
            L"Windows.Internal.ShellExperience.SharePicker",
            v27[2] - v27[0],
            v27[3] - v27[1],
            v17,
            LOBYTE(v10[4].left));
          p_right = &v10[14].right;
          v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)&rcWork.top, v28);
          LOBYTE(v37) = 2;
          v4 = (void *)CSingleViewShellExperience::SetArgs(
                         (CSingleViewShellExperience *)&v10[14].right,
                         (HSTRING)v19[1].Reserved.Reserved1);
          LOBYTE(v37) = 1;
          v34 = 0;
          if ( (int)v4 >= 0 )
          {
            v4 = (void *)CSingleViewShellExperience::Show(p_right, 4);
            if ( (int)v4 >= 0 )
            {
              v4 = 0;
              goto LABEL_28;
            }
            v20 = 246;
          }
          else
          {
            v20 = 245;
          }
          wil::details::in1diag3::Return_Hr(
            v20,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v4,
            (unsigned int)v24,
            v25,
            (int)v26);
LABEL_28:
          LOBYTE(v37) = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&rcWork.top);
          v37 = -1;
          std::string::_Tidy(v36, 0, 1, 0);
          return v4;
        }
      }
    }
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
                     v24,
                     (unsigned int)v25,
                     v26);
  }
  v5 = 189;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v4,
    (unsigned int)v24,
    v25,
    (int)v26);
  return v4;
}
