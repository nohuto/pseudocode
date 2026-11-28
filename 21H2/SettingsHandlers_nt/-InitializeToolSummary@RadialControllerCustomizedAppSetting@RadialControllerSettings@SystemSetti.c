/*
 * XREFs of ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18018B400
 * Callers:
 *     ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18018B00C (-_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180021238 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180032C48 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180032D58 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180036634 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018E6F4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018E7F0 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18018E93C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x18018EFC4 (--$_Insert_string@GU-$char_traits@G@std@@_K@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this)
{
  _QWORD *v2; // rax
  unsigned int Instance; // ebx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r15
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // ebx
  int v11; // edi
  int i; // ebx
  __int64 v13; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // rax
  HSTRING string; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v19[3]; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-148h] BYREF
  __int64 v21[30]; // [rsp+50h] [rbp-138h] BYREF
  char *v22[2]; // [rsp+140h] [rbp-48h] BYREF
  __m128i si128; // [rsp+150h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 272);
  *((_QWORD *)this + 36) = 0LL;
  if ( *((_QWORD *)this + 37) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_WORD *)v2 = 0;
  Instance = (unsigned int)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  std::wstring::assign(v22, *((_WORD **)this + 31), v4);
  v5 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](Instance + 288);
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(v19, v5);
  std::wstring::~wstring(v22);
  v6 = (v19[1] - v19[0]) / 144LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                         &string,
                         v7);
  v9 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v11 = 0;
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v20);
    for ( i = 0; i < (int)v6; ++i )
    {
      v13 = 144LL * i;
      if ( *(_QWORD *)(v13 + v19[0] + 56) )
      {
        if ( v11 > 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          std::operator<<<unsigned short,std::char_traits<unsigned short>>(v21, (__int64)StringRawBuffer);
        }
        v15 = (_QWORD *)(v13 + v19[0] + 40LL);
        v16 = v15[2];
        if ( v15[3] >= 8uLL )
          v15 = (_QWORD *)*v15;
        std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(v21, v15, v16);
        ++v11;
      }
    }
    v17 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v20,
            v22);
    std::wstring::operator=((__int64)this + 272, (__int64)v17);
    std::wstring::~wstring(v22);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v20);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v19);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(v19);
    return v9;
  }
}
