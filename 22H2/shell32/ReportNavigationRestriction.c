/*
 * XREFs of ReportNavigationRestriction @ 0x18029E550
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E615C (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801E73E4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1802669D8 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18029B8C0 (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x18029C730 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     TestHook_SimpleShellMessageBox @ 0x18029E840 (TestHook_SimpleShellMessageBox.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReportNavigationRestriction(struct IShellItem *a1, HWND hWnd, __int64 a3)
{
  int v5; // ebx
  int v6; // esi
  char v7; // al
  struct IShellItemVtbl *lpVtbl; // rbx
  unsigned __int16 *v9; // rbx
  __int64 (__fastcall *v10)(unsigned __int16 *, __int64, __int64 *); // rdi
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  DWORD pcbData[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *pvData; // [rsp+48h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h]
  __int64 v21; // [rsp+60h] [rbp+7h]
  LPCWSTR lpcText[3]; // [rsp+68h] [rbp+Fh] BYREF
  LPCWSTR lpcTitle[3]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset(lpcTitle, 0, sizeof(lpcTitle));
  v5 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(
          g_hinst,
          0xC930u,
          a3,
          (const unsigned __int16 **)&pvData,
          (unsigned __int16 *)pcbData)
    || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)lpcTitle,
               (char *)pvData,
               LOWORD(pcbData[0])),
        v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x989,
      (__int64)"shell\\shell32\\explorerbrowser.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_19;
  }
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"EduSharedPCMode",
    0x20010010u,
    0LL,
    &pvData,
    pcbData);
  v6 = -((_DWORD)pvData != 1);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v7 = IsRestrictedItemInSearch(a1);
  lpVtbl = a1->lpVtbl;
  if ( !v7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v15 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))lpVtbl->GetDisplayName)(
            a1,
            2147794944LL,
            &v19);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99B,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_17;
    }
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v19);
    memset(lpcText, 0, sizeof(lpcText));
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
            (__int64)lpcText,
            g_hinst,
            (unsigned int)(v6 + 51506),
            v19);
    v5 = v14;
    if ( v14 >= 0 )
    {
      TestHook_SimpleShellMessageBox(hWnd, lpcText[0], lpcTitle[0], 0x30u);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A3,
        (__int64)"shell\\shell32\\explorerbrowser.cpp",
        (const char *)(unsigned int)v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcText);
    goto LABEL_17;
  }
  pvData = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, DWORD *))lpVtbl->GetParent)(a1, pcbData);
  if ( v5 < 0
    || (v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int16 **))pcbData)(
               *(_QWORD *)pcbData,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &pvData),
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pcbData + 16LL))(*(_QWORD *)pcbData),
        v5 < 0) )
  {
    v12 = (unsigned int)v5;
    v13 = 2453LL;
    goto LABEL_12;
  }
  v9 = pvData;
  v10 = *(__int64 (__fastcall **)(unsigned __int16 *, __int64, __int64 *))(*(_QWORD *)pvData + 40LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v11 = v10(v9, 2148089857LL, &v19);
  v5 = v11;
  if ( v11 >= 0 )
  {
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&pvData);
    goto LABEL_9;
  }
  v12 = (unsigned int)v11;
  v13 = 2454LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\explorerbrowser.cpp",
    (const char *)v12);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&pvData);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpcTitle);
  return (unsigned int)v5;
}
