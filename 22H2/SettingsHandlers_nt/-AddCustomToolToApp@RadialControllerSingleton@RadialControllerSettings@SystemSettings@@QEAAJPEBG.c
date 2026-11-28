/*
 * XREFs of ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180197154
 * Callers:
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AAA48 (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018D914 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018E6CC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801948AC (-InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControll.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180195BF8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801994F8 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *Src,
        unsigned int *a3)
{
  _QWORD *v6; // rax
  struct Windows::Data::Input::RadialControllerTool *v7; // rdx
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // ebx
  const char *v12; // r9
  _QWORD *v13; // rbx
  Windows::Data::Input::RadialControllerTool *v14; // rax
  char *v15[2]; // [rsp+38h] [rbp-F0h] BYREF
  __m128i si128; // [rsp+48h] [rbp-E0h]
  char *v17; // [rsp+60h] [rbp-C8h] BYREF
  char *v18[4]; // [rsp+68h] [rbp-C0h] BYREF
  char *v19[4]; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v21; // [rsp+B0h] [rbp-78h]
  _OWORD v22[3]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15[0]) = 0;
  std::wstring::assign(v15, Src, (__int64)a3);
  v6 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
         (__int64)this + 288,
         (__int64)v15);
  *a3 = (v6[1] - *v6) / 144LL;
  std::wstring::~wstring(v15);
  if ( *a3 < 0x10 )
  {
    try
    {
      LODWORD(v17) = 256;
      v18[2] = 0LL;
      v18[3] = (char *)7;
      LOWORD(v18[0]) = 0;
      v19[2] = 0LL;
      v19[3] = (char *)7;
      LOWORD(v19[0]) = 0;
      v20 = 0LL;
      v21 = 0LL;
      memset(v22, 0, sizeof(v22));
      v9 = SystemSettings::RadialControllerSettings::InitializeCustomToolWithDefaults(&v17, v7);
      v11 = v9;
      if ( v9 >= 0 )
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v15[0]) = 0;
        std::wstring::assign(v15, Src, v10);
        v13 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                (__int64)this + 288,
                (__int64)v15);
        v14 = (Windows::Data::Input::RadialControllerTool *)v13[1];
        if ( (Windows::Data::Input::RadialControllerTool *)v13[2] == v14 )
        {
          std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
            v13,
            v14,
            &v17);
        }
        else
        {
          Windows::Data::Input::RadialControllerTool::RadialControllerTool(
            v14,
            (const struct Windows::Data::Input::RadialControllerTool *)&v17);
          v13[1] += 144LL;
        }
        std::wstring::~wstring(v15);
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
        std::vector<bool>::~vector<bool>((__int64)&v22[1] + 8);
        std::vector<bool>::~vector<bool>((__int64)v22);
        std::vector<bool>::~vector<bool>((__int64)&v20);
        std::wstring::~wstring(v19);
        std::wstring::~wstring(v18);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x218,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)v9);
        std::vector<bool>::~vector<bool>((__int64)&v22[1] + 8);
        std::vector<bool>::~vector<bool>((__int64)v22);
        std::vector<bool>::~vector<bool>((__int64)&v20);
        std::wstring::~wstring(v19);
        std::wstring::~wstring(v18);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x21D,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontro"
                                      "llersingleton.cpp",
                             v12);
    }
  }
  else
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      529,
      "Attempted to add a custom app tool beyond the limit of %d",
      16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
