/*
 * XREFs of ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028A78
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180027DB0 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800286E0 (-RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU-$c.c)
 *     ?Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002CC50 (-Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180020BA4 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028B74 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rcx
  int updated; // eax
  unsigned int v10; // edi
  const char *v11; // r9
  int *v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF
  char *v14[5]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = anonymous_namespace_::SetStringKey(
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"BrailleDeviceId",
         a2,
         a4,
         (unsigned int)v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    try
    {
      std::wstring::operator=(&qword_180344950, a2);
      updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v8, a2);
      v10 = updated;
      if ( updated >= 0 )
      {
        v13 = 7;
        std::wstring::wstring(v14, a2);
        v14[4] = 0LL;
        v12 = &v13;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
          &SystemSettings::Accessibility::g_brailleLogicSingleton,
          &v12);
        std::wstring::~wstring(v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        result = v10;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x551,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x548,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  return result;
}
