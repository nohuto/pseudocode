/*
 * XREFs of _OpenFolderIfNotAlreadyOpen@4 @ 0x69BFF20A
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z @ 0x69A2DC01 (-_DoDrop@CCDBurn@@AAEJPAUIDataObject@@H@Z.c)
 *     ?_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9EBB0 (-_OnSendToCD@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

int __thiscall OpenFolderIfNotAlreadyOpen(void *this)
{
  int result; // eax
  size_t v3; // [esp-4h] [ebp-58h]
  _DWORD v4[2]; // [esp+4h] [ebp-50h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-48h] BYREF
  void *v6; // [esp+48h] [ebp-Ch] BYREF
  char v7; // [esp+4Ch] [ebp-8h]

  v7 = 0;
  v6 = this;
  v4[0] = _OpenFolderIfNotAlreadyOpenEnumProc;
  v4[1] = &v6;
  result = EnumShellBrowsers(RunWindowCallback, v4);
  if ( !v7 )
  {
    LODWORD(v3) = 60;
    memset(&pExecInfo, 0, v3);
    pExecInfo.cbSize = 60;
    pExecInfo.lpIDList = this;
    pExecInfo.fMask = 1028;
    pExecInfo.nShow = 1;
    pExecInfo.lpVerb = L"open";
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
