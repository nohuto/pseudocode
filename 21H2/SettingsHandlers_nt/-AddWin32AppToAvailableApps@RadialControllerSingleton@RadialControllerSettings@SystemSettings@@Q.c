/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x180197A10
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18018DA28 (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019857C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v13; // r9
  __int64 result; // rax
  char *Src[2]; // [rsp+30h] [rbp-98h] BYREF
  __m128i si128; // [rsp+40h] [rbp-88h]
  char *v17[2]; // [rsp+50h] [rbp-78h] BYREF
  __m128i v18; // [rsp+60h] [rbp-68h]
  char *v19[2]; // [rsp+70h] [rbp-58h] BYREF
  __m128i v20; // [rsp+80h] [rbp-48h]
  int v21; // [rsp+90h] [rbp-38h]
  char v22; // [rsp+94h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v6 = (int)this;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v18 = si128;
    LOWORD(v17[0]) = 0;
    v20 = si128;
    LOWORD(v19[0]) = 0;
    v21 = 0;
    v22 = 0;
    std::wstring::assign(Src, a2, (__int64)a3);
    std::wstring::assign(v19, a3, v7);
    std::wstring::assign(v17, a4, v8);
    v9 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](v6 + 432);
    std::wstring::operator=((char **)v9, Src, v10);
    std::wstring::operator=((char **)(v9 + 32), v17, v11);
    std::wstring::operator=((char **)(v9 + 64), v19, v12);
    *(_DWORD *)(v9 + 96) = v21;
    *(_BYTE *)(v9 + 100) = v22;
    std::wstring::~wstring(v19);
    std::wstring::~wstring(v17);
    std::wstring::~wstring(Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C6,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v13);
  }
  return result;
}
