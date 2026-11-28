/*
 * XREFs of ?InitPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@AEAAJXZ @ 0x18008B494
 * Callers:
 *     ?GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18008B050 (-GetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18008B140 (-GetPossibleValues@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18008B210 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NXZ @ 0x18008BF2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeConfig::InitPossibleValues(unsigned __int16 **this)
{
  __int64 result; // rax
  __int64 v3; // rsi
  char IsEnabled; // al
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // rbx
  unsigned __int16 *v7; // rcx
  const unsigned __int16 * near *v8; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= 3 )
        break;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl);
      v6 = &(&this[2 * v3 + 26])[v3];
      v7 = *v6;
      if ( IsEnabled )
      {
        if ( v7 )
        {
          CoTaskMemFree(v7);
          *v6 = 0LL;
        }
        v8 = (&SystemSettings::ShellMode::c_ShellModeConfigSlateOptions)[v3];
      }
      else
      {
        if ( v7 )
        {
          CoTaskMemFree(v7);
          *v6 = 0LL;
        }
        v8 = (&SystemSettings::ShellMode::c_ShellModeConfigOptions)[v3];
      }
      v6[1] = (unsigned __int16 *)-1LL;
      v6[2] = (unsigned __int16 *)-1LL;
      result = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)v8,
                 &(&this[2 * v3 + 26])[v3],
                 v5);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *((_BYTE *)this + 280) = 1;
  }
  return result;
}
