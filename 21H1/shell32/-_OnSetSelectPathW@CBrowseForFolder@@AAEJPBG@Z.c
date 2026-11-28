/*
 * XREFs of ?_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE2E4
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AAEJPBD@Z @ 0x69ABE299 (-_OnSetSelectPathA@CBrowseForFolder@@AAEJPBD@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 */

HRESULT __thiscall CBrowseForFolder::_OnSetSelectPathW(CBrowseForFolder *this, PCWSTR pszPath)
{
  HRESULT v3; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v3 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CBrowseForFolder::_OnPidlNavigation(this, (IUnknown *)ppv, 2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
