/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801AD554
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801AD23C (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019779C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801AD104 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  SystemSettings::RadialControllerSettings *v6; // rcx
  SystemSettings::RadialControllerSettings *v7; // rcx
  __int64 v8; // rcx
  void (*v9)(void); // rax
  int v11; // eax
  __int64 v12; // rcx
  HRESULT v13; // eax
  HSTRING v14; // rdi
  struct Windows::Internal::StateRepository::IApplication *v15; // rcx
  int v16; // eax
  const char *v17; // r9
  struct Windows::Internal::StateRepository::IApplication *v18; // rcx
  unsigned int v19; // edi
  int v20; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v21; // r9
  int ModernAppInfo; // eax
  __int64 v23; // r14
  SystemSettings::RadialControllerSettings *v24; // rcx
  struct Windows::Internal::StateRepository::IApplication *v25; // rcx
  __int64 v26; // rcx
  SystemSettings::RadialControllerSettings *v27; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+28h] [rbp-D0h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v29; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C0h] BYREF
  char *v31[4]; // [rsp+40h] [rbp-B8h] BYREF
  char *v32[4]; // [rsp+60h] [rbp-98h] BYREF
  char *v33[4]; // [rsp+80h] [rbp-78h] BYREF
  int v34; // [rsp+A0h] [rbp-58h]
  char v35; // [rsp+A4h] [rbp-54h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-48h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v28 = 0LL;
  v30 = 0;
  v27 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.Application",
         0x2Cu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = RoGetActivationFactory(
                        hstringHeader.Reserved.Reserved1,
                        &GUID_d81e96f1_a89c_417e_9335_59531026309d,
                        &v27);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v5 = 207LL;
    goto LABEL_5;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(SystemSettings::RadialControllerSettings *, _QWORD, __int64 *))(*(_QWORD *)v27 + 320LL))(
                        v27,
                        0LL,
                        &v28);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v5 = 209LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v6 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(SystemSettings::RadialControllerSettings *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    goto LABEL_12;
  }
  v7 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v4 = 0;
LABEL_12:
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)v4);
    v8 = v28;
    if ( !v28 )
      return v4;
    v28 = 0LL;
    v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_15:
    v9();
    return v4;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 56LL))(v28, &v30);
  v4 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v11);
LABEL_19:
    v12 = v28;
    if ( !v28 )
      return v4;
    v28 = 0LL;
    v9 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    goto LABEL_15;
  }
  v29 = 0LL;
  string = 0LL;
  v13 = WindowsCreateStringReference(
          L"Windows.Internal.StateRepository.ApplicationResourceResolver",
          0x3Cu,
          &hstringHeader,
          &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    JUMPOUT(0x1801AD9CELL);
  }
  v14 = string;
  v15 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = RoGetActivationFactory(v14, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v29);
  v4 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v16);
    v18 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_19;
  }
  v19 = 0;
  try
  {
    while ( v19 < v30 )
    {
      v27 = 0LL;
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::RadialControllerSettings **))(*(_QWORD *)v28 + 48LL))(
              v28,
              v19,
              &v27);
      if ( v20 >= 0 )
      {
        v31[2] = 0LL;
        v31[3] = (char *)7;
        LOWORD(v31[0]) = 0;
        v32[2] = 0LL;
        v32[3] = (char *)7;
        LOWORD(v32[0]) = 0;
        v33[2] = 0LL;
        v33[3] = (char *)7;
        LOWORD(v33[0]) = 0;
        v34 = 0;
        v35 = 0;
        ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                          v27,
                          v29,
                          (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v31,
                          v21);
        if ( ModernAppInfo >= 0 )
        {
          if ( v35 )
          {
            v23 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                    a2,
                    (char *)v31);
            std::wstring::operator=(v23, (__int64)v31);
            std::wstring::operator=(v23 + 32, (__int64)v32);
            std::wstring::operator=(v23 + 64, (__int64)v33);
            *(_DWORD *)(v23 + 96) = v34;
            *(_BYTE *)(v23 + 100) = v35;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x130,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)ModernAppInfo);
        }
        std::wstring::~wstring(v33);
        std::wstring::~wstring(v32);
        std::wstring::~wstring(v31);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          (const char *)(unsigned int)v20);
      }
      v24 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(SystemSettings::RadialControllerSettings *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      ++v19;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x138,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      v17);
  }
  v25 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
