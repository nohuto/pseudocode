/*
 * XREFs of ?get_Description@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x18008BF2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::get_Description(
        SystemSettings::ShellMode::ShellModeConfig *this,
        HSTRING *a2)
{
  char IsEnabled; // al
  HRESULT v4; // eax
  HSTRING v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  HRESULT v9; // eax
  HSTRING v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+38h] [rbp+18h] BYREF
  const wchar_t *v13; // [rsp+40h] [rbp+20h] BYREF

  *a2 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl);
  string = 0LL;
  if ( IsEnabled )
  {
    v13 = L"SystemSettings_ShellMode_ModeChangeConfig_AlternateDescription";
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v13);
    v5 = string;
    v6 = v4;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( v6 < 0 )
    {
      v7 = 515LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\shellmode.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    v13 = L"SystemSettings_ShellMode_ModeChangeConfig_Description";
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, (const WCHAR **)&v13);
    v10 = string;
    v6 = v9;
    string = 0LL;
    *a2 = v10;
    WindowsDeleteString(0LL);
    if ( v6 < 0 )
    {
      v7 = 519LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
