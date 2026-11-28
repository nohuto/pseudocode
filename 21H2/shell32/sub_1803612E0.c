/*
 * XREFs of sub_1803612E0 @ 0x1803612E0
 * Callers:
 *     sub_180360CB0 @ 0x180360CB0 (sub_180360CB0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18036095C @ 0x18036095C (sub_18036095C.c)
 */

__int64 __fastcall sub_1803612E0(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *ArgsW; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubKey[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = sub_1800F55CC(a1);
  if ( v4 >= 0 )
  {
    pcbData[0] = 520;
    v4 = -2147467259;
    sub_180092E30(pszPath, 260LL, (__int64)a2);
    PathRemoveArgsW(pszPath);
    lstrlenW(pszPath);
    PathCchAddExtension(pszPath, 0x104uLL, L".exe");
    PathUnquoteSpacesW(pszPath);
    sub_180093F10(
      (char *)pszSubKey,
      260LL,
      (const char *)L"%s\\%s",
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths",
      pszPath);
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData)
      || !SHRegGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData) )
    {
      v4 = sub_18036095C(a1, pszPath, 1);
      ArgsW = PathGetArgsW(a2);
      sub_180048740((volatile __int64 *)(a1 + 32), ArgsW);
    }
  }
  return (unsigned int)v4;
}
