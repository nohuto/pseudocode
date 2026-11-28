/*
 * XREFs of ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x18005E7A8
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005DAA0 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E220 (-SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18005F3A8 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(
        SystemSettings::DataModel::CHighContrastHelper *this,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  int SureHCThemesLoaded; // eax
  const char *v4; // r9
  __int64 result; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                           (SystemSettings::DataModel::CHighContrastHelper *)&off_18033CF90,
                           0LL);
    if ( SureHCThemesLoaded < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x467,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
        (const char *)(unsigned int)SureHCThemesLoaded);
      JUMPOUT(0x18005E85ALL);
    }
    AcquireSRWLockShared(&stru_18033D0B8);
    if ( (_QWORD)xmmword_18033D060 )
    {
      v6 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(xmmword_18033D060 + 8);
      *a2 = v6;
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v6 + 8LL))(v6);
      ReleaseSRWLockShared(&stru_18033D0B8);
      result = 0LL;
    }
    else
    {
      ReleaseSRWLockShared(&stru_18033D0B8);
      result = 2147483658LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x474,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}
