/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x1801363B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5678 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FB008 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FB4F4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180133104 (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18013322C (-ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTele.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18021965C (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180219704 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18021B384 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18021BFA8 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18021CB1C (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18021CE48 (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(HWND *a1)
{
  int v2; // eax
  int AllThemes; // eax
  wil::details::in1diag3 *v4; // rcx
  char v5; // r14
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  unsigned int i; // esi
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  struct Windows::Internal::StateRepository::IAppExtension *v14; // r14
  HWND v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  const unsigned __int16 *v18; // rdx
  unsigned int v19; // r8d
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  struct Windows::Internal::StateRepository::IAppExtension *v22; // rcx
  __int64 v23; // rcx
  HWND v24; // rcx
  __int64 result; // rax
  bool v26; // [rsp+21h] [rbp-217h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v27; // [rsp+28h] [rbp-210h] BYREF
  unsigned int v28; // [rsp+30h] [rbp-208h]
  __int64 v29; // [rsp+38h] [rbp-200h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-1F8h] BYREF
  HWND v31; // [rsp+48h] [rbp-1F0h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-1E8h] BYREF
  HWND *v33; // [rsp+58h] [rbp-1E0h]
  __int128 v34; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v35; // [rsp+70h] [rbp-1C8h]
  __int64 v36; // [rsp+78h] [rbp-1C0h]
  __int16 v37; // [rsp+80h] [rbp-1B8h]
  __int64 v38; // [rsp+88h] [rbp-1B0h]
  __int64 v39; // [rsp+90h] [rbp-1A8h]
  __int128 v40; // [rsp+98h] [rbp-1A0h]
  __int64 v41; // [rsp+A8h] [rbp-190h]
  int v42; // [rsp+B0h] [rbp-188h]
  __int64 v43; // [rsp+B8h] [rbp-180h]
  _QWORD v44[4]; // [rsp+D0h] [rbp-168h] BYREF
  int v45; // [rsp+F0h] [rbp-148h]
  int *v46; // [rsp+F8h] [rbp-140h]
  int *v47; // [rsp+100h] [rbp-138h]
  int v48; // [rsp+108h] [rbp-130h] BYREF
  char v49; // [rsp+10Ch] [rbp-12Ch]
  int v50; // [rsp+130h] [rbp-108h] BYREF
  const char *v51; // [rsp+138h] [rbp-100h]
  __int64 v52; // [rsp+140h] [rbp-F8h]
  char v53; // [rsp+148h] [rbp-F0h]
  __int64 v54; // [rsp+150h] [rbp-E8h]
  _QWORD v55[19]; // [rsp+158h] [rbp-E0h] BYREF
  __int128 v56; // [rsp+1F0h] [rbp-48h]
  __int64 v57; // [rsp+200h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v33 = a1;
  v44[1] = 0LL;
  v44[2] = v44;
  v44[3] = 0LL;
  v45 = 0;
  v46 = &v50;
  v47 = &v48;
  v48 = 0;
  v49 = 0;
  v53 = 0;
  v50 = 0;
  v51 = "ThemeDownloadedFromStoreAndAppliedActivity";
  v52 = 0LL;
  v54 = 1LL;
  v55[18] = 0LL;
  memset_0(v55, 0, 0x90uLL);
  v56 = 0LL;
  v57 = 0LL;
  v44[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v44);
  try
  {
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0;
    v43 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v34, 0LL);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x30C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2);
    }
    else
    {
      v29 = 0LL;
      AllThemes = ThemeAppModelWrapper::FindAllThemes(&v34, &v29);
      v4 = retaddr;
      if ( AllThemes >= 0 )
      {
        v5 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 56LL))(v29, &v30);
        v7 = retaddr;
        if ( v6 >= 0 )
        {
          for ( i = 0; ; ++i )
          {
            v28 = i;
            if ( i >= v30 )
              break;
            v27 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v29 + 48LL))(
                   v29,
                   i,
                   &v27);
            v11 = retaddr;
            if ( v9 < 0 )
              goto LABEL_30;
            v12 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v27, v10, &v26, &v32);
            v13 = retaddr;
            if ( v12 < 0 )
              goto LABEL_31;
            if ( !v26 )
            {
              v14 = v27;
              v15 = *a1;
              v31 = v15;
              if ( v15 )
                (*(void (__fastcall **)(HWND))(*(_QWORD *)v15 + 8LL))(v15);
              v16 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v31, v14);
              v17 = retaddr;
              if ( v16 < 0 )
                goto LABEL_32;
              ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::ThemeDownloadedFromStoreAndApplied((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v44);
              v20 = ThemeAppModelWrapper::FlagThemeInRegistry(v27, v18, v19);
              v21 = retaddr;
              if ( v20 < 0 )
                goto LABEL_33;
              v5 = 1;
            }
            v22 = v27;
            if ( v27 )
            {
              v27 = 0LL;
              (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IAppExtension *))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
          if ( v5 )
            SendMessageW(a1[1], 0x402u, 0LL, 5LL);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v44,
            0);
          v23 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v34);
          v44[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v44);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v44);
          if ( a1 )
          {
            v24 = *a1;
            if ( *a1 )
            {
              *a1 = 0LL;
              (*(void (__fastcall **)(HWND))(*(_QWORD *)v24 + 16LL))(v24);
            }
            operator delete(a1);
          }
          return 0LL;
        }
LABEL_29:
        wil::details::in1diag3::Throw_Hr(
          v7,
          (void *)0x313,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v6);
LABEL_30:
        wil::details::in1diag3::Throw_Hr(
          v11,
          (void *)0x31D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v9);
LABEL_31:
        wil::details::in1diag3::Throw_Hr(
          v13,
          (void *)0x320,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v12);
LABEL_32:
        wil::details::in1diag3::Throw_Hr(
          v17,
          (void *)0x323,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v16);
LABEL_33:
        wil::details::in1diag3::Throw_Hr(
          v21,
          (void *)0x325,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v20);
        JUMPOUT(0x1801367F3LL);
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x30F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemes);
    goto LABEL_29;
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
