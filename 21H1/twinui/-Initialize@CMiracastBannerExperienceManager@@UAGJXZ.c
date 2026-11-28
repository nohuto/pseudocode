/*
 * XREFs of ?Initialize@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x100A1A7B (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x1024578C (-_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x1025D973 (-SetArgs@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z @ 0x1025D9E7 (-Show@CSingleViewShellExperience@@QAEJW4ShowOptions@1@@Z.c)
 */

void *__stdcall CMiracastBannerExperienceManager::Initialize(struct EventRegistrationToken *pv)
{
  _DWORD *v1; // eax
  HSTRING v2; // esi
  void *v3; // ecx
  char v4; // al
  void *v5; // esi
  int v6; // edx
  int v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-9Ch]
  char *v10; // [esp+4h] [ebp-98h]
  int v11; // [esp+8h] [ebp-94h]
  const unsigned __int16 *v12[3]; // [esp+10h] [ebp-8Ch] BYREF
  const unsigned __int16 *v13; // [esp+1Ch] [ebp-80h] BYREF
  HSTRING_HEADER v14; // [esp+20h] [ebp-7Ch] BYREF
  int v15; // [esp+34h] [ebp-68h]
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-64h] BYREF
  HSTRING v17; // [esp+4Ch] [ebp-50h]
  HSTRING_HEADER v18; // [esp+50h] [ebp-4Ch] BYREF
  HSTRING v19; // [esp+64h] [ebp-38h]
  _BYTE v20[48]; // [esp+68h] [ebp-34h] BYREF
  int v21; // [esp+98h] [ebp-4h]
  int retaddr; // [esp+A0h] [ebp+4h]

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)dword_1005442C,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v20);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CFileExtensionVector **)&pv[4].value + 1, (CFileExtensionVector *)pv);
  if ( BYTE1(pv[19].value) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(
        12,
        (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    }
  }
  else
  {
    v17 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.MiracastBanner",
      0x30u,
      0x2Fu);
    v21 = 0;
    v2 = v17;
    v19 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    LOBYTE(v21) = 1;
    v3 = CSingleViewShellExperience::RuntimeClassInitialize(
           pv + 34,
           pv != 0 ? (struct IWeakReferenceSource *)&pv->value + 1 : 0,
           (struct IServiceProvider *)pv[5].value,
           v19,
           v2);
    v21 = -1;
    v19 = 0;
    v17 = 0;
    if ( (int)v3 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          10,
          (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          (char)v3);
      }
      v4 = 0;
    }
    BYTE1(pv[19].value) = v4;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(
        11,
        (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5));
    }
  }
  CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry((CMiracastBannerExperienceManager *)pv);
  memset(v12, 0, sizeof(v12));
  v21 = 2;
  v5 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)v12,
                 (int)L"%s",
                 L"Windows.Internal.ShellExperience.MiracastBanner");
  if ( (int)v5 < 0 )
  {
    v6 = 300;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v5,
      (unsigned int)v9,
      v10,
      v11);
    goto LABEL_31;
  }
  v13 = v12[0];
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v14,
         (PCWSTR *)&v13,
         v12[0],
         v9,
         (unsigned __int16 **)v10);
  LOBYTE(v21) = 3;
  v5 = (void *)CSingleViewShellExperience::SetArgs((CSingleViewShellExperience *)&pv[34], *(HSTRING *)(v7 + 20));
  LOBYTE(v21) = 2;
  v15 = 0;
  if ( (int)v5 < 0 )
  {
    v6 = 301;
    goto LABEL_25;
  }
  v5 = (void *)CSingleViewShellExperience::Show(&pv[34], 0);
  if ( (int)v5 < 0 )
  {
    v6 = 302;
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      13,
      (int)&WPP_3fdbd0b7aa6731f21609beed3ff7425d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v12[0]);
  }
  HIDWORD(pv[16].value) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_DestroyTimerCallback, pv, 0);
  LODWORD(pv[17].value) = CreateThreadpoolTimer(CMiracastBannerExperienceManager::s_PinnedTimerCallback, pv, 0);
  v5 = 0;
LABEL_31:
  v21 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v12);
  return v5;
}
