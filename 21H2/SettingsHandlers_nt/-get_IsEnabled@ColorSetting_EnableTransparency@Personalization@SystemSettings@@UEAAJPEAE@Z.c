/*
 * XREFs of ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180105910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801307B4 (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this,
        bool *a2)
{
  int IsEnabled; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  v5 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( *a2 )
      *a2 = *((_BYTE *)this + 249) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v5;
  }
}
