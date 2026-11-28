/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801AB378
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801AAF70 (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180021238 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180032C48 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180032D58 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180036634 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z @ 0x18018E1E4 (--$_Insert_string@GU-$char_traits@G@std@@_K@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1801AB164 (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        __int64 a1,
        __int64 a2)
{
  int ActionSummary; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // ebx
  HSTRING v14; // rbx
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v16; // rdi
  char **v17; // rdx
  __int64 *v18; // rax
  __int64 *v19; // rax
  char **v20; // rdx
  __int64 *v21; // rax
  __int64 *v22; // rax
  char **v23; // rdx
  _QWORD *v24; // rax
  HSTRING string; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v26[16]; // [rsp+30h] [rbp-1A8h] BYREF
  __int64 v27[30]; // [rsp+40h] [rbp-198h] BYREF
  char *v28[2]; // [rsp+130h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+140h] [rbp-98h]
  unsigned __int64 v30; // [rsp+148h] [rbp-90h]
  char *v31[2]; // [rsp+150h] [rbp-88h] BYREF
  unsigned __int64 v32; // [rsp+160h] [rbp-78h]
  unsigned __int64 v33; // [rsp+168h] [rbp-70h]
  char *v34[2]; // [rsp+170h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+180h] [rbp-58h]
  unsigned __int64 v36; // [rsp+188h] [rbp-50h]
  char *v37[4]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v35 = 0LL;
  v36 = 7LL;
  LOWORD(v34[0]) = 0;
  v32 = 0LL;
  v33 = 7LL;
  LOWORD(v31[0]) = 0;
  v29 = 0LL;
  v30 = 7LL;
  LOWORD(v28[0]) = 0;
  ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
                    a1 + 24,
                    v34);
  v5 = ActionSummary;
  if ( ActionSummary >= 0 )
  {
    v7 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v31);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1 + 48, v28);
      v10 = v9;
      if ( v9 >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                               &string,
                               v11);
        v13 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v26);
          v14 = string;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v16 = WindowsGetStringRawBuffer(v14, 0LL);
          v17 = v34;
          if ( v36 >= 8 )
            v17 = (char **)v34[0];
          v18 = std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
                  v27,
                  (__int64)v17,
                  v35);
          v19 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v18, (__int64)v16);
          v20 = v31;
          if ( v33 >= 8 )
            v20 = (char **)v31[0];
          v21 = std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
                  v19,
                  (__int64)v20,
                  v32);
          v22 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v21, (__int64)StringRawBuffer);
          v23 = v28;
          if ( v30 >= 8 )
            v23 = (char **)v28[0];
          std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(v22, (__int64)v23, v29);
          v24 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v26,
                  v37);
          std::wstring::operator=(a2, (__int64)v24);
          std::wstring::~wstring(v37);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v26);
          WindowsDeleteString(v14);
          std::wstring::~wstring(v28);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(v34);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)ResourceStringById);
          WindowsDeleteString(string);
          std::wstring::~wstring(v28);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(v34);
          return v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::~wstring(v28);
        std::wstring::~wstring(v31);
        std::wstring::~wstring(v34);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v7);
      std::wstring::~wstring(v28);
      std::wstring::~wstring(v31);
      std::wstring::~wstring(v34);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)(unsigned int)ActionSummary);
    std::wstring::~wstring(v28);
    std::wstring::~wstring(v31);
    std::wstring::~wstring(v34);
    return v5;
  }
}
