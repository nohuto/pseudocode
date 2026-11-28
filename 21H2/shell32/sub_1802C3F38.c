/*
 * XREFs of sub_1802C3F38 @ 0x1802C3F38
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180133098 @ 0x180133098 (sub_180133098.c)
 */

int __fastcall sub_1802C3F38(__int64 a1, const WCHAR *a2)
{
  int result; // eax
  unsigned int v5; // ebx
  PCWSTR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReturnedString[264]; // [rsp+270h] [rbp+170h] BYREF

  v7[0] = L"1";
  v7[1] = L"Y";
  v7[2] = L"Yes";
  v7[3] = L"T";
  v7[4] = L"True";
  memset(pszPathOut, 0, 0x208uLL);
  memset(ReturnedString, 0, 0x208uLL);
  result = PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf");
  if ( result >= 0 )
  {
    result = sub_180133098(pszPathOut);
    if ( result )
    {
      GetPrivateProfileStringW(L"Content", L"Camera", &pszStart, ReturnedString, 0x104u, pszPathOut);
      v5 = 0;
      v6 = (PCWSTR *)v7;
      do
      {
        result = StrCmpIW(ReturnedString, *v6);
        if ( !result )
          *(_DWORD *)(a1 + 16) |= 0x20000u;
        ++v5;
        ++v6;
      }
      while ( v5 < 5 );
    }
  }
  return result;
}
