/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180194FD0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x18019EC00 (std--_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil--cloud__ea_18019EC00.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180021238 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180032C48 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180032D58 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18019837C (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(_QWORD *a1)
{
  __int64 i; // rax
  signed int v3; // ecx
  char **v4; // rax
  const char *v5; // r9
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r15
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  char **v12; // rax
  _QWORD *v13; // rax
  char **v14; // rax
  _QWORD *v15; // rax
  char **v16; // rax
  _QWORD *v17; // rcx
  PVOID pvData; // [rsp+28h] [rbp-1F0h]
  int v20; // [rsp+40h] [rbp-1D8h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-1D4h] BYREF
  const wchar_t *v22; // [rsp+50h] [rbp-1C8h] BYREF
  _BYTE *v23; // [rsp+58h] [rbp-1C0h]
  _QWORD v24[2]; // [rsp+60h] [rbp-1B8h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp-1A8h] BYREF
  _QWORD v26[2]; // [rsp+80h] [rbp-198h] BYREF
  _BYTE v27[240]; // [rsp+90h] [rbp-188h] BYREF
  _BYTE v28[16]; // [rsp+180h] [rbp-98h] BYREF
  _BYTE v29[16]; // [rsp+190h] [rbp-88h] BYREF
  _BYTE v30[16]; // [rsp+1A0h] [rbp-78h] BYREF
  char *v31[3]; // [rsp+1B0h] [rbp-68h] BYREF
  unsigned __int64 v32; // [rsp+1C8h] [rbp-50h]
  char *v33[4]; // [rsp+1D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v20 = 0;
  pcbData[0] = 4;
  LODWORD(i) = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\InputDial",
                 L"DebugAppSettings",
                 0x10u,
                 0LL,
                 &v20,
                 pcbData);
  v3 = (unsigned __int16)i | 0x80070000;
  if ( (int)i <= 0 )
    v3 = i;
  if ( v3 >= 0 && v20 )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v26);
      v22 = L", ";
      v23 = v27;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        v24,
        *a1,
        a1[1],
        &v22);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v26,
        v31);
      v4 = v31;
      if ( v32 >= 8 )
        v4 = (char **)v31[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        109,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v4);
      std::wstring::~wstring(v31);
      LODWORD(i) = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v26);
      v6 = (_QWORD *)a1[13];
      v7 = (_QWORD *)*v6;
      while ( v7 != v6 )
      {
        v8 = v7[8];
        v9 = v7[9];
        while ( v8 != v9 )
        {
          v10 = (_QWORD *)(v8 + 40);
          if ( *(_QWORD *)(v8 + 64) >= 8uLL )
            v10 = (_QWORD *)*v10;
          v11 = v7 + 4;
          if ( v7[7] >= 8uLL )
            v11 = (_QWORD *)v7[4];
          LODWORD(pvData) = *(_DWORD *)v8;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            116,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v11,
            pvData,
            v10);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v26);
          v22 = L", ";
          v23 = v27;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v28,
            *(_QWORD *)(v8 + 120),
            *(_QWORD *)(v8 + 128),
            &v22);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v26,
            v31);
          v12 = v31;
          if ( v32 >= 8 )
            v12 = (char **)v31[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            120,
            " |-------- action=%ws, values=%ws",
            L"click",
            v12);
          std::basic_ios<unsigned short>::clear((char *)v26 + *(int *)(v26[0] + 4LL), 0LL, 0LL);
          v25[0] = L", ";
          v25[1] = v27;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v29,
            *(_QWORD *)(v8 + 72),
            *(_QWORD *)(v8 + 80),
            v25);
          v13 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v26,
                  v33);
          std::wstring::operator=((__int64)v31, (__int64)v13);
          std::wstring::~wstring(v33);
          v14 = v31;
          if ( v32 >= 8 )
            v14 = (char **)v31[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            125,
            " |-------- action=%ws, values=%ws",
            L"left",
            v14);
          std::basic_ios<unsigned short>::clear((char *)v26 + *(int *)(v26[0] + 4LL), 0LL, 0LL);
          v24[0] = L", ";
          v24[1] = v27;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            v30,
            *(_QWORD *)(v8 + 96),
            *(_QWORD *)(v8 + 104),
            v24);
          v15 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v26,
                  v33);
          std::wstring::operator=((__int64)v31, (__int64)v15);
          std::wstring::~wstring(v33);
          v16 = v31;
          if ( v32 >= 8 )
            v16 = (char **)v31[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            130,
            " |-------- action=%ws, values=%ws",
            L"right",
            v16);
          std::wstring::~wstring(v31);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v26);
          v8 += 144LL;
        }
        i = v7[2];
        if ( *(_BYTE *)(i + 25) )
        {
          for ( i = v7[1]; !*(_BYTE *)(i + 25) && v7 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v7 = (_QWORD *)i;
          v7 = (_QWORD *)i;
        }
        else
        {
          v7 = (_QWORD *)v7[2];
          v17 = *(_QWORD **)i;
          if ( !*(_BYTE *)(*(_QWORD *)i + 25LL) )
          {
            do
            {
              v7 = v17;
              i = *v17;
              v17 = (_QWORD *)i;
            }
            while ( !*(_BYTE *)(i + 25) );
          }
        }
      }
    }
    catch ( ... )
    {
      LODWORD(i) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x86,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                     v5);
    }
  }
  return i;
}
