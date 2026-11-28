/*
 * XREFs of ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CG_NXZ @ 0x69C18F1B
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall CFSTransfer::_IsMoveSecurityAttributesEnabled()
{
  int v0; // eax
  _DWORD pvData[2]; // [esp+0h] [ebp-8h] BYREF

  v0 = g_tbMoveSecurityAttributesEnabled;
  if ( !g_tbMoveSecurityAttributesEnabled )
  {
    if ( SHRegGetDWORD(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_69893EF0,
           pvData,
           0,
           (unsigned int *)pvData[1]) < 0
      || pvData[0] )
    {
      v0 = 1;
    }
    else
    {
      v0 = 2;
    }
    g_tbMoveSecurityAttributesEnabled = v0;
  }
  return v0 == 1;
}
