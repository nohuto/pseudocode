/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801AD104
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801AD554 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x18015701C (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  int LaunchableAppInfo; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  char v8; // al
  __int64 v9; // r8
  char **v10; // rcx
  char **v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  char *Src[2]; // [rsp+40h] [rbp-78h] BYREF
  __m128i si128; // [rsp+50h] [rbp-68h]
  char *v16[2]; // [rsp+60h] [rbp-58h] BYREF
  __m128i v17; // [rsp+70h] [rbp-48h]
  char v18; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v17 = si128;
  LOWORD(v16[0]) = 0;
  v18 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)Src,
                        a4);
  v7 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_11;
  }
  v8 = v18;
  if ( v18 )
  {
    *((_DWORD *)a3 + 24) = 0;
    try
    {
      std::wstring::operator=((char **)a3, Src, v6);
      std::wstring::operator=((char **)a3 + 8, v16, v9);
      v10 = v16;
      if ( v17.m128i_i64[1] >= 8uLL )
        v10 = (char **)v16[0];
      v11 = Src;
      if ( si128.m128i_i64[1] >= 8uLL )
        v11 = (char **)Src[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        "na",
        228,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v11,
        v10);
      v8 = v18;
    }
    catch ( ... )
    {
      v7 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xE6,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
             v12);
LABEL_11:
      std::wstring::~wstring(v16);
      std::wstring::~wstring(Src);
      result = v7;
    }
  }
  *((_BYTE *)a3 + 100) = v8;
  v7 = 0;
  goto LABEL_11;
}
