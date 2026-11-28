/*
 * XREFs of ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x18014CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000EFF4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180150A04 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  int LastError; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HIDWORD(xmmword_180342174) = HIDWORD(xmmword_180342174) & 0xFFFFFBFF | (a2 << 10);
  if ( SystemParametersInfoW(0xAFu, 0x18u, &xmmword_180342174, 3u) )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD4,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
                  v3);
  if ( LastError >= 0 )
  {
    v7 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
    LastError = v7;
    if ( v7 >= 0 )
      return 0;
    v5 = (unsigned int)v7;
    v6 = 215LL;
  }
  else
  {
    v5 = (unsigned int)LastError;
    v6 = 214LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)v5);
  return (unsigned int)LastError;
}
