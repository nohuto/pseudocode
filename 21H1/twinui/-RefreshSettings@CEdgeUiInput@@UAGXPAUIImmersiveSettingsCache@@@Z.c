/*
 * XREFs of ?RefreshSettings@CEdgeUiInput@@UAGXPAUIImmersiveSettingsCache@@@Z @ 0x100F6C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?IsStartScreenFilterEnabled@@YG_NXZ @ 0x100F6CA9 (-IsStartScreenFilterEnabled@@YG_NXZ.c)
 */

void __stdcall CEdgeUiInput::RefreshSettings(CEdgeUiInput *this, struct IImmersiveSettingsCache *a2)
{
  bool v2; // bl
  bool v3; // zf
  bool v4; // al
  bool started; // al
  const unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  unsigned int *v8; // [esp+4h] [ebp-8h]
  unsigned int *v9; // [esp+4h] [ebp-8h]
  int pvData; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  pvData = 0;
  SHRegGetDWORD(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_1003576C,
    &pvData,
    v6,
    v8);
  if ( pvData || (v3 = SHWindowsPolicy(POLID_DisableRecentApps) == 0, v4 = 0, !v3) )
    v4 = 1;
  CEdgeUiInput::s_fDisableTopLeft = v4;
  SHRegGetDWORD(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_1003579C,
    &pvData,
    v7,
    v9);
  if ( pvData || SHWindowsPolicy(POLID_DisableCharms) )
    v2 = 1;
  CEdgeUiInput::s_fDisableTopRight = v2;
  CEdgeUiInput::s_fDisableTaskbarInvocation = IsStartScreenFilterEnabled();
  started = IsStartScreenFilterEnabled();
  CEdgeUiInput::s_fDisableTopLeft = 1;
  CEdgeUiInput::s_fDisableTitlebarInvocation = started;
  CEdgeUiInput::s_fDisableTopRight = 1;
}
