/*
 * XREFs of sub_18046D4E0 @ 0x18046D4E0
 * Callers:
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_1804670F0 @ 0x1804670F0 (sub_1804670F0.c)
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_18046D4E0(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  unsigned int DriveNumberW; // eax
  int v4; // edi
  PCWSTR *v5; // rsi
  LPCWSTR pszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPathIn; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_18000742C(a2, &pszPath) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      api_ms_win_shcore_path_l1_1_0_172(&pszPathIn, DriveNumberW);
      v4 = 0;
      v5 = (PCWSTR *)&off_1805FCA90;
      do
      {
        if ( v4 )
          break;
        if ( PathCchCombine(pszPathOut, 0x104uLL, &pszPathIn, *v5) >= 0 )
          v2 = SHELL32_850(pszPathOut, pszPath) != 1;
        v4 = 1;
        ++v5;
      }
      while ( !v2 );
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v2;
}
