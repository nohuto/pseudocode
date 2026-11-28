/*
 * XREFs of CreateStoreIcon @ 0x1803D29C0
 * Callers:
 *     ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18027ECF0 (-GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemInKnownFolder @ 0x18007E760 (SHCreateItemInKnownFolder.c)
 *     AssocCreateElement @ 0x180089620 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateStoreIcon(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, PCWSTR *); // rsi
  int v10; // eax
  HRESULT v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0LL;
  v15 = 0LL;
  v4 = AssocCreateElement(
         &CLSID_AssocProtocolElementIgnoreUnknown,
         (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v15 + 32LL))(
           v15,
           L"ms-windows-store");
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 131LL;
      goto LABEL_5;
    }
    v18 = 0LL;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
           v15,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           &v18);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v18);
      goto LABEL_21;
    }
    pszItem = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v8 = v18;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v18 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v20 = -1LL;
    v21 = -1LL;
    v10 = v9(v8, 458757LL, 0LL, &pszItem);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      goto LABEL_20;
    }
    ppv = 0LL;
    v11 = SHCreateItemInKnownFolder(
            &FOLDERID_AppsFolder,
            0x4000u,
            pszItem,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &ppv);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)(unsigned int)v11);
LABEL_18:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      goto LABEL_19;
    }
    v16 = 0LL;
    v12 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
            ppv,
            &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
            &v16);
    v5 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(
              v16,
              a1,
              536870916LL,
              a2);
      v5 = v12;
      if ( v12 >= 0 )
      {
LABEL_17:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
        goto LABEL_18;
      }
      v13 = 145LL;
    }
    else
    {
      v13 = 143LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_17;
  }
  v6 = 130LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\openwithmenu.cpp",
    (const char *)(unsigned int)v4);
LABEL_21:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  return v5;
}
