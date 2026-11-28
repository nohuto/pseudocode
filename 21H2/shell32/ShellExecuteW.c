/*
 * XREFs of ShellExecuteW @ 0x18010BA00
 * Callers:
 *     PrepareDiscForBurnRunDllW @ 0x1801EEA30 (PrepareDiscForBurnRunDllW.c)
 *     sub_1802469C0 @ 0x1802469C0 (sub_1802469C0.c)
 *     sub_1802CEC00 @ 0x1802CEC00 (sub_1802CEC00.c)
 *     sub_180378240 @ 0x180378240 (sub_180378240.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804796F0 @ 0x1804796F0 (sub_1804796F0.c)
 *     sub_180479730 @ 0x180479730 (sub_180479730.c)
 *     sub_180479A70 @ 0x180479A70 (sub_180479A70.c)
 *     sub_180479AB0 @ 0x180479AB0 (sub_180479AB0.c)
 *     sub_18054EFC0 @ 0x18054EFC0 (sub_18054EFC0.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HINSTANCE __stdcall ShellExecuteW(
        HWND hwnd,
        LPCWSTR lpOperation,
        LPCWSTR lpFile,
        LPCWSTR lpParameters,
        LPCWSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-49h] BYREF

  pExecInfo.lpDirectory = lpDirectory;
  v6 = 5120;
  pExecInfo.nShow = nShowCmd;
  pExecInfo.hwnd = hwnd;
  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpParameters = lpParameters;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( !(unsigned int)SHCORE_192(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExW(&pExecInfo);
  return pExecInfo.hInstApp;
}
