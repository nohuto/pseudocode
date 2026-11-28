/*
 * XREFs of sub_180587BD8 @ 0x180587BD8
 * Callers:
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     PathCchAppend @ 0x180115D25 (PathCchAppend.c)
 *     SHExpandEnvironmentStringsW @ 0x180117153 (SHExpandEnvironmentStringsW.c)
 *     PathFileExistsW @ 0x1801171EA (PathFileExistsW.c)
 *     sub_18053A7F4 @ 0x18053A7F4 (sub_18053A7F4.c)
 */

__int64 __fastcall sub_180587BD8(LPCWSTR pszPath, WCHAR *a2)
{
  int v4; // ebx
  const WCHAR *FileNameW; // rsi
  WCHAR pszPatha[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = SHExpandEnvironmentStringsW((__int64)pszPath, a2, 260LL);
  if ( v4 < 0 )
    goto LABEL_10;
  api_ms_win_shlwapi_ie_l1_1_0_448(a2);
  PathRemoveFileSpecW(a2);
  FileNameW = PathFindFileNameW(pszPath);
  v4 = PathCchAppend(a2, 0x104uLL, FileNameW);
  if ( v4 < 0 )
    goto LABEL_10;
  if ( !PathFileExistsW(a2) )
  {
    PathRemoveFileSpecW(a2);
    v4 = sub_18053A7F4(a2, pszPatha);
    if ( v4 < 0 )
      goto LABEL_10;
    v4 = PathCchAppend(pszPatha, 0x104uLL, FileNameW);
    if ( v4 < 0 )
      goto LABEL_10;
    if ( PathFileExistsW(pszPatha) )
      v4 = sub_180092E30(a2, 260LL, (__int64)pszPatha);
    else
      v4 = -2147024894;
  }
  if ( v4 < 0 )
LABEL_10:
    *a2 = 0;
  return (unsigned int)v4;
}
