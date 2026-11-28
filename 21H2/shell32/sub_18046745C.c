/*
 * XREFs of sub_18046745C @ 0x18046745C
 * Callers:
 *     sub_18046AE34 @ 0x18046AE34 (sub_18046AE34.c)
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D86DC @ 0x1801D86DC (sub_1801D86DC.c)
 *     Win32DeleteFile_0 @ 0x1801D892C (Win32DeleteFile_0.c)
 *     sub_1801D8BAC @ 0x1801D8BAC (sub_1801D8BAC.c)
 *     sub_1803B1060 @ 0x1803B1060 (sub_1803B1060.c)
 *     sub_180464360 @ 0x180464360 (sub_180464360.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046745C(LPCWSTR lpPathName, LPCWSTR lpString1, __int64 a3)
{
  const WCHAR *v6; // rdi
  int v7; // eax
  WCHAR *v8; // rdi
  unsigned int v9; // esi
  int v10; // eax
  WCHAR *v11; // rbx
  LONG v12; // ebp
  __int64 v13; // rcx
  int v14; // eax
  LONG v15; // r8d
  const WCHAR *v16; // rdx
  PCWSTR pszPath; // [rsp+20h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-250h] BYREF
  WCHAR TempFileName[264]; // [rsp+30h] [rbp-248h] BYREF

  v6 = (const WCHAR *)(a3 + 564);
  if ( lstrcmpiW(lpString1, (LPCWSTR)(a3 + 564)) || !lstrcmpiW(v6, (LPCWSTR)(a3 + 44)) )
    return 0LL;
  pszPath = 0LL;
  v7 = sub_1803B1060((__int64)lpPathName, (__int64)lpString1, (void **)&pszPath);
  v8 = (WCHAR *)pszPath;
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v10 = sub_1803B1060((__int64)lpPathName, a3 + 44, &pv);
    v11 = (WCHAR *)pv;
    if ( v10 >= 0 )
    {
      v9 = 1;
      GetTempFileNameW(lpPathName, &Default, 1u, TempFileName);
      v12 = (*(_DWORD *)a3 & 0x10) != 0 ? 0x20000 : 1;
      if ( (unsigned int)sub_1801D8BAC(v11, TempFileName, v12) )
      {
        v14 = sub_1801D86DC(v13, v8);
        v15 = v12;
        v16 = v11;
        if ( v14 )
        {
          if ( (unsigned int)sub_1801D8BAC(TempFileName, v11, v12) )
          {
            SHChangeNotify(0x2000, 5u, v11, 0LL);
            Win32DeleteFile_0(v8);
LABEL_10:
            if ( v11 )
              CoTaskMemFree(v11);
            goto LABEL_12;
          }
          sub_180464360(v8);
          v15 = v12;
          v16 = v11;
        }
        sub_1801D8BAC(TempFileName, v16, v15);
      }
    }
    v9 = 0;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_12:
  if ( v8 )
    CoTaskMemFree(v8);
  return v9;
}
