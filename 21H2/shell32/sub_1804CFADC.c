/*
 * XREFs of sub_1804CFADC @ 0x1804CFADC
 * Callers:
 *     sub_1804CF090 @ 0x1804CF090 (sub_1804CF090.c)
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 *     sub_1804D0190 @ 0x1804D0190 (sub_1804D0190.c)
 *     sub_1804D0864 @ 0x1804D0864 (sub_1804D0864.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1804CFADC(__int64 a1)
{
  const WCHAR *v2; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = *(const WCHAR **)(a1 + 120);
  if ( v2
    && PathFileExistsW(v2)
    && (int)SHGetFolderPathEx_0(&unk_1806775D0, 0LL, 0LL, String2, 260) >= 0
    && (SHELL32_850(String2, *(LPCWCH *)(a1 + 120)) & 0xA) != 0 )
  {
    DeleteFileW(*(LPCWSTR *)(a1 + 120));
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  *(_QWORD *)(a1 + 120) = 0LL;
}
