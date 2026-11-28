/*
 * XREFs of sub_1800F598C @ 0x1800F598C
 * Callers:
 *     sub_1800F467C @ 0x1800F467C (sub_1800F467C.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800F55F4 @ 0x1800F55F4 (sub_1800F55F4.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F598C(__int64 a1, unsigned __int16 *a2)
{
  unsigned int IsRootW; // edi
  __int64 v4; // rdx
  PWSTR ppszOut; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR pszIn; // [rsp+28h] [rbp-20h] BYREF

  IsRootW = 0;
  if ( a2 && *a2 && (unsigned int)sub_1800F55F4(a2, 17, 0) )
  {
    pszIn = 0LL;
    sub_1800AF488((void **)&pszIn, 0LL);
    if ( (int)sub_1800F719C(0LL) >= 0 )
    {
      ppszOut = 0LL;
      sub_180088D6C((void **)&ppszOut, 0LL);
      if ( PathCreateFromUrlAlloc(pszIn, &ppszOut, 0) >= 0 )
      {
        v4 = -1LL;
        do
          ++v4;
        while ( ppszOut[v4] );
        PathCchStripToRoot(ppszOut, v4 + 1);
        IsRootW = PathIsRootW(ppszOut);
      }
      if ( ppszOut )
        LocalFree(ppszOut);
    }
    if ( pszIn )
      CoTaskMemFree((LPVOID)pszIn);
  }
  return IsRootW;
}
