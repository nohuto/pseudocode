/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180027DB0
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002BD20 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180027BC8 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028A78 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18003733C (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  char *i; // r10
  char *v5; // rax
  char *v6; // r9
  __int64 v7; // r8
  signed __int64 v8; // r9
  int v9; // eax
  char *v10; // rax
  char *v11; // r9
  __int64 v12; // r8
  signed __int64 v13; // r9
  int v14; // eax
  char *v15; // rax
  char *v16; // r9
  __int64 v17; // r8
  signed __int64 v18; // r9
  int v19; // eax
  int updated; // eax
  unsigned int v21; // ebx
  void *v22; // rax
  __int64 v23; // rax
  DWORD LastError; // ebx
  const WCHAR *v25; // rcx
  unsigned __int32 v26; // eax
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  const WCHAR *v30; // rdx
  int v31; // eax
  unsigned int v32; // ebx
  const WCHAR *v33; // rdx
  int v34; // eax
  unsigned int v35; // ebx
  const WCHAR *v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-B8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-A8h] BYREF
  int *v43; // [rsp+38h] [rbp-A0h] BYREF
  LPCWSTR pwzPath[2]; // [rsp+40h] [rbp-98h] BYREF
  __int128 v45; // [rsp+50h] [rbp-88h]
  LPCWSTR *Src; // [rsp+60h] [rbp-78h] BYREF
  char v47; // [rsp+68h] [rbp-70h]
  int v48; // [rsp+80h] [rbp-58h] BYREF
  char *v49[5]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  hUSKey = 0LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = (char *)xmmword_180346970; i != *(&xmmword_180346970 + 1); i += 128 )
    {
      v5 = (char *)a2 + 64;
      if ( *((_QWORD *)a2 + 11) >= 8uLL )
        v5 = (char *)*((_QWORD *)a2 + 8);
      v6 = i + 64;
      if ( *((_QWORD *)i + 11) >= 8uLL )
        v6 = (char *)*((_QWORD *)i + 8);
      v7 = *((_QWORD *)i + 10);
      if ( v7 == *((_QWORD *)a2 + 10) )
      {
        if ( v7 )
        {
          v8 = v6 - v5;
          while ( 1 )
          {
            this = (SystemSettings::Accessibility::CBrailleLogicSingleton *)*(unsigned __int16 *)&v5[v8];
            if ( (_WORD)this != *(_WORD *)v5 )
              break;
            v5 += 2;
            if ( !--v7 )
              goto LABEL_14;
          }
          v9 = (unsigned __int16)this < *(_WORD *)v5 ? -1 : 1;
        }
        else
        {
LABEL_14:
          v9 = 0;
        }
        if ( !v9 )
        {
          v10 = (char *)a2 + 32;
          if ( *((_QWORD *)a2 + 7) >= 8uLL )
            v10 = (char *)*((_QWORD *)a2 + 4);
          v11 = i + 32;
          if ( *((_QWORD *)i + 7) >= 8uLL )
            v11 = (char *)*((_QWORD *)i + 4);
          v12 = *((_QWORD *)i + 6);
          if ( v12 == *((_QWORD *)a2 + 6) )
          {
            if ( v12 )
            {
              v13 = v11 - v10;
              while ( 1 )
              {
                this = (SystemSettings::Accessibility::CBrailleLogicSingleton *)*(unsigned __int16 *)&v10[v13];
                if ( (_WORD)this != *(_WORD *)v10 )
                  break;
                v10 += 2;
                if ( !--v12 )
                  goto LABEL_25;
              }
              v14 = (unsigned __int16)this < *(_WORD *)v10 ? -1 : 1;
            }
            else
            {
LABEL_25:
              v14 = 0;
            }
            if ( !v14 )
            {
              v15 = (char *)a2 + 96;
              if ( *((_QWORD *)a2 + 15) >= 8uLL )
                v15 = (char *)*((_QWORD *)a2 + 12);
              v16 = i + 96;
              if ( *((_QWORD *)i + 15) >= 8uLL )
                v16 = (char *)*((_QWORD *)i + 12);
              v17 = *((_QWORD *)i + 14);
              if ( v17 == *((_QWORD *)a2 + 14) )
              {
                if ( v17 )
                {
                  v18 = v16 - v15;
                  while ( 1 )
                  {
                    this = (SystemSettings::Accessibility::CBrailleLogicSingleton *)*(unsigned __int16 *)&v15[v18];
                    if ( (_WORD)this != *(_WORD *)v15 )
                      break;
                    v15 += 2;
                    if ( !--v17 )
                      goto LABEL_36;
                  }
                  v19 = (unsigned __int16)this < *(_WORD *)v15 ? -1 : 1;
                }
                else
                {
LABEL_36:
                  v19 = 0;
                }
                if ( !v19 )
                {
                  updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(this, i);
                  v21 = updated;
                  if ( updated >= 0 )
                    return 0LL;
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x4E9,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                    (const char *)(unsigned int)updated);
                  return v21;
                }
              }
            }
          }
        }
      }
    }
    v22 = (void *)std::operator+<unsigned short>(&Src, &::pwzPath, (void *)L"\\");
    v23 = std::wstring::append(v22, a2);
    v45 = 0LL;
    *(_OWORD *)pwzPath = *(_OWORD *)v23;
    v45 = *(_OWORD *)(v23 + 16);
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = 7LL;
    *(_WORD *)v23 = 0;
    std::wstring::~wstring((char **)&Src);
    if ( hUSKey )
    {
      LastError = GetLastError();
      SHRegCloseUSKey(hUSKey);
      SetLastError(LastError);
    }
    hUSKey = 0LL;
    v25 = (const WCHAR *)pwzPath;
    if ( *((_QWORD *)&v45 + 1) >= 8uLL )
      v25 = pwzPath[0];
    v26 = SHRegCreateUSKeyW(v25, 2u, 0LL, &hUSKey, 2u);
    if ( v26 )
    {
      v27 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x4F4,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)v26,
              dwFlags);
      std::wstring::~wstring((char **)pwzPath);
      if ( hUSKey )
        SHRegCloseUSKey(hUSKey);
      return v27;
    }
    else
    {
      Src = pwzPath;
      v47 = 1;
      v43 = (int *)hUSKey;
      v28 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
              (HUSKEY *)&v43,
              L"Manufacturer",
              (_QWORD *)a2 + 4);
      v29 = v28;
      if ( v28 >= 0 )
      {
        v43 = (int *)hUSKey;
        v31 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                (HUSKEY *)&v43,
                L"ConnectionType",
                (_QWORD *)a2 + 8);
        v32 = v31;
        if ( v31 >= 0 )
        {
          v43 = (int *)hUSKey;
          v34 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  (HUSKEY *)&v43,
                  L"SerialPort",
                  (_QWORD *)a2 + 12);
          v35 = v34;
          if ( v34 >= 0 )
          {
            v47 = 0;
            v37 = (__int64)*(&xmmword_180346970 + 1);
            if ( (void *)qword_180346980 == *(&xmmword_180346970 + 1) )
            {
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
                &xmmword_180346970,
                *(&xmmword_180346970 + 1),
                a2);
            }
            else
            {
              v43 = (int *)*(&xmmword_180346970 + 1);
              std::wstring::wstring(*(&xmmword_180346970 + 1), a2);
              std::wstring::wstring(v37 + 32, (char *)a2 + 32);
              std::wstring::wstring(v37 + 64, (char *)a2 + 64);
              std::wstring::wstring(v37 + 96, (char *)a2 + 96);
              *(&xmmword_180346970 + 1) = (char *)*(&xmmword_180346970 + 1) + 128;
            }
            v48 = 6;
            std::wstring::wstring(v49, a2);
            v49[4] = 0LL;
            v43 = &v48;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
              &SystemSettings::Accessibility::g_brailleLogicSingleton,
              &v43);
            v39 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v38, a2);
            v40 = v39;
            if ( v39 >= 0 )
            {
              std::wstring::~wstring(v49);
              std::wstring::~wstring((char **)pwzPath);
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x507,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v39);
              std::wstring::~wstring(v49);
              std::wstring::~wstring((char **)pwzPath);
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              return v40;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4FE,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v34);
            v36 = (const WCHAR *)pwzPath;
            if ( *((_QWORD *)&v45 + 1) >= 8uLL )
              v36 = pwzPath[0];
            SHDeleteKeyW(HKEY_CURRENT_USER, v36);
            std::wstring::~wstring((char **)pwzPath);
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            return v35;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4FD,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v31);
          v33 = (const WCHAR *)pwzPath;
          if ( *((_QWORD *)&v45 + 1) >= 8uLL )
            v33 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v33);
          std::wstring::~wstring((char **)pwzPath);
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          return v32;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4FC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v28);
        v30 = (const WCHAR *)pwzPath;
        if ( *((_QWORD *)&v45 + 1) >= 8uLL )
          v30 = pwzPath[0];
        SHDeleteKeyW(HKEY_CURRENT_USER, v30);
        std::wstring::~wstring((char **)pwzPath);
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        return v29;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
