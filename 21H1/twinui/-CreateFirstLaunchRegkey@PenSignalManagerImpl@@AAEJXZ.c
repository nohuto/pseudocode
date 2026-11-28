/*
 * XREFs of ?CreateFirstLaunchRegkey@PenSignalManagerImpl@@AAEJXZ @ 0x1035375D
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

void *__thiscall PenSignalManagerImpl::CreateFirstLaunchRegkey(PenSignalManagerImpl *this)
{
  void *v1; // eax
  void *v2; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-8h]
  unsigned int v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+4h] [ebp-4h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)SHRegSetBOOL(
                 (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_10045024,
                 (const unsigned __int16 *)1,
                 v4,
                 v6);
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    78,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    v1,
    v5,
    v7,
    savedregs);
  return v2;
}
