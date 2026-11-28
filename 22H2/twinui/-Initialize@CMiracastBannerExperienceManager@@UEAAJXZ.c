/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180206B80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180022CFC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180036540 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003B050 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x180174A8C (WPP_SF_S.c)
 *     ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020804C (-_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18022E8AC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022E93C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMiracastBannerExperienceManager::Initialize(char *pv)
{
  _DWORD *v2; // rcx
  HSTRING v3; // rbx
  int v4; // eax
  char v5; // al
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rdx
  const wchar_t *Reserved1; // r15
  HSTRING_HEADER *v13; // rax
  const WCHAR *v15[2]; // [rsp+38h] [rbp-19h] BYREF
  HSTRING_HEADER v16; // [rsp+48h] [rbp-9h] BYREF
  HSTRING v17; // [rsp+60h] [rbp+Fh]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  HSTRING v19; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15[1] = (const WCHAR *)-2LL;
  v2 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                               (__int64)pv,
                               _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804E1F6C,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)pv + 9, (__int64)pv);
  if ( pv[245] )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = 12;
      goto LABEL_19;
    }
  }
  else
  {
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.MiracastBanner",
      0x30u,
      0x2Fu);
    v3 = v19;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v16,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v4 = CSingleViewShellExperience::RuntimeClassInitialize(
           (HSTRING *)pv + 46,
           (struct IWeakReferenceSource *)((unsigned __int64)(pv + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)pv >> 64)),
           *((struct IServiceProvider **)pv + 10),
           v17,
           v3);
    v17 = 0LL;
    v19 = 0LL;
    if ( v4 >= 0 )
    {
      v5 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          v4);
      }
      v5 = 0;
    }
    pv[245] = v5;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = 11;
LABEL_19:
      WPP_SF_(v6[2], v7, (__int64)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids);
    }
  }
  CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry((CMiracastBannerExperienceManager *)pv);
  memset(&v16, 0, sizeof(v16));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)&v16,
         (__int64)L"%s",
         L"Windows.Internal.ShellExperience.MiracastBanner");
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 300LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_32;
  }
  Reserved1 = (const wchar_t *)v16.Reserved.Reserved1;
  v15[0] = (const WCHAR *)v16.Reserved.Reserved1;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v15, v9);
  v8 = CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)(pv + 368), (HSTRING)v13[1].Reserved.Reserved1);
  v10 = v8;
  v19 = 0LL;
  if ( v8 < 0 )
  {
    v11 = 301LL;
    goto LABEL_26;
  }
  v8 = CSingleViewShellExperience::Show(pv + 368, 0LL);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 302LL;
    goto LABEL_26;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
      Reserved1);
  }
  *((_QWORD *)pv + 27) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_DestroyTimerCallback, pv, 0LL);
  *((_QWORD *)pv + 28) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_PinnedTimerCallback, pv, 0LL);
  v10 = 0;
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return v10;
}
