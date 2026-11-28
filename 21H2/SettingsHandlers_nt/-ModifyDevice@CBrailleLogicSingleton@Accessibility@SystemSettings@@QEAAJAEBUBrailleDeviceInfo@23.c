/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028418
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002D7A0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180020BA4 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028B74 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800349A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x1800434C0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 v3; // rdx
  _QWORD *i; // rdi
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v6; // rax
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v7; // rcx
  __int64 v8; // r10
  signed __int64 v9; // rcx
  unsigned __int16 v10; // r8
  int v11; // eax
  bool v12; // zf
  char v13; // al
  void *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  const WCHAR *v17; // rcx
  int v18; // eax
  unsigned int v19; // esi
  __int64 *v20; // rax
  const struct SystemSettings::Accessibility::BrailleDeviceInfo *v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // rdx
  unsigned __int16 v24; // r8
  int v25; // eax
  int updated; // eax
  unsigned int v27; // edi
  int *v28; // [rsp+20h] [rbp-98h] BYREF
  __int128 v29; // [rsp+28h] [rbp-90h] BYREF
  __int128 v30; // [rsp+38h] [rbp-80h]
  int v31; // [rsp+48h] [rbp-70h] BYREF
  char *v32[5]; // [rsp+50h] [rbp-68h] BYREF
  char *Src[4]; // [rsp+78h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v3 = *((_QWORD *)a2 + 2);
  if ( v3 )
  {
    for ( i = xmmword_180346970; ; i += 16 )
    {
      if ( i == *(&xmmword_180346970 + 1) )
        return 2147549183LL;
      v6 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)i;
      if ( i[3] >= 8uLL )
        v6 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)*i;
      v7 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v7 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      if ( v3 != i[2] )
        goto LABEL_16;
      v8 = v3;
      v9 = v7 - v6;
      while ( 1 )
      {
        v10 = *(_WORD *)((char *)v6 + v9);
        if ( v10 != *(_WORD *)v6 )
          break;
        v6 = (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)v6 + 2);
        if ( !--v8 )
        {
          v11 = 0;
          goto LABEL_15;
        }
      }
      v11 = v10 < *(_WORD *)v6 ? -1 : 1;
LABEL_15:
      v12 = v11 == 0;
      v13 = 1;
      if ( !v12 )
LABEL_16:
        v13 = 0;
      if ( v13 )
        break;
    }
    v14 = (void *)std::operator+<unsigned short>(Src, &pwzPath, (void *)L"\\");
    v15 = std::wstring::append(v14, a2);
    v30 = 0LL;
    v29 = *(_OWORD *)v15;
    v30 = *(_OWORD *)(v15 + 16);
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 7LL;
    *(_WORD *)v15 = 0;
    std::wstring::~wstring(Src);
    v17 = (const WCHAR *)&v29;
    if ( *((_QWORD *)&v30 + 1) >= 8uLL )
      v17 = (const WCHAR *)v29;
    v18 = anonymous_namespace_::SetStringKey(v17, L"SerialPort", (_QWORD *)a2 + 12, v16, (unsigned int)v28);
    v19 = v18;
    if ( v18 >= 0 )
    {
      std::wstring::operator=(i + 12, (char *)a2 + 96);
      v20 = &qword_180346950;
      if ( (unsigned __int64)qword_180346968 >= 8 )
        v20 = (__int64 *)qword_180346950;
      v21 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v21 = *(const struct SystemSettings::Accessibility::BrailleDeviceInfo **)a2;
      v22 = *((_QWORD *)a2 + 2);
      if ( v22 != qword_180346960 )
        goto LABEL_35;
      if ( v22 )
      {
        v23 = v21 - (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v20;
        while ( 1 )
        {
          v24 = *(_WORD *)((char *)v20 + v23);
          if ( v24 != *(_WORD *)v20 )
            break;
          v20 = (__int64 *)((char *)v20 + 2);
          if ( !--v22 )
            goto LABEL_31;
        }
        v25 = v24 < *(_WORD *)v20 ? -1 : 1;
      }
      else
      {
LABEL_31:
        v25 = 0;
      }
      if ( v25
        || (updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v22, a2),
            v27 = updated,
            updated >= 0) )
      {
LABEL_35:
        v31 = 8;
        std::wstring::wstring(v32, a2);
        v32[4] = 0LL;
        v28 = &v31;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
          &SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v28);
        std::wstring::~wstring(v32);
        std::wstring::~wstring((char **)&v29);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::~wstring((char **)&v29);
        return v27;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x519,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::~wstring((char **)&v29);
      return v19;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x512,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
