/*
 * XREFs of sub_1802C34C4 @ 0x1802C34C4
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180133098 @ 0x180133098 (sub_180133098.c)
 */

bool __fastcall sub_1802C34C4(__int64 a1, const WCHAR *a2)
{
  bool v4; // di
  BOOL v5; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 nSize; // [rsp+20h] [rbp-448h]
  WCHAR ReturnedString[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  memset(pszPathOut, 0, 0x208uLL);
  v4 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") < 0 )
  {
LABEL_7:
    LOBYTE(v5) = v4;
    return v5;
  }
  v5 = sub_180133098(pszPathOut);
  if ( v5 )
  {
    memset(ReturnedString, 0, 0x208uLL);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszStart, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( ReturnedString[v7] );
      v4 = (int)sub_180086AE0((__int64)ReturnedString, v6, ReturnedString, v7, nSize, (char **)(a1 + 32)) >= 0;
    }
    goto LABEL_7;
  }
  return v5;
}
