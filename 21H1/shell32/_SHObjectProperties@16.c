/*
 * XREFs of _SHObjectProperties@16 @ 0x69A59410
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _ParsePrinterName @ 0x69969317 (_ParsePrinterName.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ShowMountedVolumeProperties@@YGHPBGPAUHWND__@@@Z @ 0x69A59315 (-_ShowMountedVolumeProperties@@YGHPBGPAUHWND__@@@Z.c)
 *     _ILCreateFromPathEx@20 @ 0x69AAB4E4 (_ILCreateFromPathEx@20.c)
 */

BOOL __stdcall SHObjectProperties(HWND hwnd, DWORD shopObjectType, PCWSTR pszObjectName, PCWSTR pszPropertyPage)
{
  BOOL v5; // esi
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-44h] BYREF
  LPVOID pv; // [esp+48h] [ebp-8h] BYREF

  pv = 0;
  switch ( shopObjectType & 7 )
  {
    case 1u:
      ParsePrinterName((const struct _ITEMIDLIST_ABSOLUTE *)&pv, (int)pszObjectName, (int)hwnd, 0);
      break;
    case 2u:
      ILCreateFromPathEx(2, (int)&pv, 0);
      break;
    case 4u:
      return _ShowMountedVolumeProperties((unsigned __int16 *)pszObjectName, hwnd);
    default:
      return 0;
  }
  if ( pv )
  {
    pExecInfo.lpIDList = pv;
    pExecInfo.cbSize = 60;
    pExecInfo.fMask = 12;
    pExecInfo.hwnd = hwnd;
    pExecInfo.lpVerb = L"properties";
    pExecInfo.lpFile = 0;
    pExecInfo.lpParameters = pszPropertyPage;
    pExecInfo.lpDirectory = 0;
    pExecInfo.nShow = 1;
    pExecInfo.hInstApp = 0;
    memset(&pExecInfo.lpClass, 0, 20);
    v5 = ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(pv);
    return v5;
  }
  return 0;
}
