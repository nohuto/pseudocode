/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800286E0
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002D9F0 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028A78 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  _QWORD *i; // rax
  char **v10; // rbx
  char *v11; // rcx
  char *v12; // r8
  __int64 v13; // rdx
  signed __int64 v14; // r8
  unsigned __int16 v15; // r9
  int v16; // ecx
  char **v17; // r14
  _QWORD *v18; // rsi
  __int64 v19; // r8
  char *v20; // rax
  __int64 *v21; // rcx
  __int64 v22; // rdx
  signed __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int updated; // eax
  int *v27; // [rsp+20h] [rbp-B8h] BYREF
  LPCWSTR pszSubKey[2]; // [rsp+28h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+38h] [rbp-A0h]
  char *v30[2]; // [rsp+48h] [rbp-90h] BYREF
  __m128i si128; // [rsp+58h] [rbp-80h]
  int v32; // [rsp+68h] [rbp-70h] BYREF
  char *v33[5]; // [rsp+70h] [rbp-68h] BYREF
  char *Src[4]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( a2[2] )
  {
    v4 = (void *)std::operator+<unsigned short>(Src, &pwzPath, (void *)L"\\");
    v5 = std::wstring::append(v4, a2);
    v29 = 0LL;
    *(_OWORD *)pszSubKey = *(_OWORD *)v5;
    v29 = *(_OWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    *(_WORD *)v5 = 0;
    std::wstring::~wstring(Src);
    v6 = (const WCHAR *)pszSubKey;
    if ( *((_QWORD *)&v29 + 1) >= 8uLL )
      v6 = pszSubKey[0];
    v7 = SHDeleteKeyW(HKEY_CURRENT_USER, v6);
    if ( v7 )
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x531,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
             (const char *)v7,
             (unsigned int)v27);
      std::wstring::~wstring((char **)pszSubKey);
      return v8;
    }
    else
    {
      v10 = (char **)*(&xmmword_180344970 + 1);
      for ( i = xmmword_180344970; ; i += 16 )
      {
        if ( i == *(&xmmword_180344970 + 1) )
          goto LABEL_23;
        v11 = (char *)a2;
        if ( a2[3] >= 8uLL )
          v11 = (char *)*a2;
        v12 = (char *)i;
        if ( i[3] >= 8uLL )
          v12 = (char *)*i;
        v13 = i[2];
        if ( v13 == a2[2] )
        {
          if ( v13 )
          {
            v14 = v12 - v11;
            while ( 1 )
            {
              v15 = *(_WORD *)&v11[v14];
              if ( v15 != *(_WORD *)v11 )
                break;
              v11 += 2;
              if ( !--v13 )
                goto LABEL_18;
            }
            v16 = v15 < *(_WORD *)v11 ? -1 : 1;
          }
          else
          {
LABEL_18:
            v16 = 0;
          }
          if ( !v16 )
            break;
        }
      }
      if ( i == *(&xmmword_180344970 + 1) )
      {
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x537,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x80004005LL);
        std::wstring::~wstring((char **)pszSubKey);
        return 2147500037LL;
      }
      v17 = (char **)(i + 16);
      if ( i + 16 != *(&xmmword_180344970 + 1) )
      {
        v18 = i + 8;
        do
        {
          std::wstring::operator=(v18 - 8, v17);
          std::wstring::operator=(v18 - 4, v18 + 12);
          std::wstring::operator=(v18, v18 + 16);
          std::wstring::operator=(v18 + 4, v18 + 20);
          v17 += 16;
          v18 += 16;
        }
        while ( v17 != v10 );
        v10 = (char **)*(&xmmword_180344970 + 1);
      }
      std::wstring::~wstring(v10 - 4);
      std::wstring::~wstring(v10 - 8);
      std::wstring::~wstring(v10 - 12);
      std::wstring::~wstring(v10 - 16);
      *(&xmmword_180344970 + 1) = (char *)*(&xmmword_180344970 + 1) - 128;
      v20 = (char *)a2;
      if ( a2[3] >= 8uLL )
        v20 = (char *)*a2;
      v21 = &qword_180344950;
      if ( (unsigned __int64)qword_180344968 >= 8 )
        v21 = (__int64 *)qword_180344950;
      v22 = qword_180344960;
      if ( qword_180344960 == a2[2] )
      {
        if ( qword_180344960 )
        {
          v23 = (char *)v21 - v20;
          while ( 1 )
          {
            v19 = *(unsigned __int16 *)&v20[v23];
            if ( (_WORD)v19 != *(_WORD *)v20 )
              break;
            v20 += 2;
            if ( !--v22 )
              goto LABEL_37;
          }
          v24 = (unsigned __int16)v19 < *(_WORD *)v20 ? -1 : 1;
        }
        else
        {
LABEL_37:
          v24 = 0;
        }
        if ( !v24 )
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v30[0]) = 0;
          std::wstring::assign(v30, &pszDefault, v19);
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v25, v30);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x53D,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)updated);
          std::wstring::~wstring(v30);
        }
      }
      v32 = 9;
      std::wstring::wstring(v33, a2);
      v33[4] = 0LL;
      v27 = &v32;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        &v27);
      std::wstring::~wstring(v33);
      std::wstring::~wstring((char **)pszSubKey);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
