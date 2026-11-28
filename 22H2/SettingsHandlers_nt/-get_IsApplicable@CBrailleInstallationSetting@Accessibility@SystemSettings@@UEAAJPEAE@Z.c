/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  char v3; // al
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  EnterCriticalSection(&stru_1803448B0);
  v3 = HIBYTE(word_1803448A8);
  v4 = (int)dword_180344920;
  if ( (int)dword_180344920 < 0 )
    v3 = 1;
  HIBYTE(word_1803448A8) = v3;
  LeaveCriticalSection(&stru_1803448B0);
  if ( v4 < 0 )
  {
    if ( v4 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    *a2 = HIBYTE(word_180344928) == 0;
  }
  return 0LL;
}
