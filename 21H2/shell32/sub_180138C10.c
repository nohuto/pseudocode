/*
 * XREFs of sub_180138C10 @ 0x180138C10
 * Callers:
 *     sub_1804C63D4 @ 0x1804C63D4 (sub_1804C63D4.c)
 * Callees:
 *     sub_1800ECBE4 @ 0x1800ECBE4 (sub_1800ECBE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

bool __fastcall sub_180138C10(WCHAR *pszPath)
{
  unsigned __int64 v3; // r9
  char v4; // cl
  unsigned __int64 v5; // rax
  WCHAR *v6; // r8
  WCHAR v7; // cx
  char v8; // dl
  unsigned __int64 v9; // [rsp+30h] [rbp-448h] BYREF
  WCHAR pszPathIn[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( (unsigned int)SHCORE_190(&unk_1806256D0) )
    return 1;
  if ( !pszPath )
    return 0;
  if ( !*pszPath )
    return 0;
  if ( !PathIsRelativeW(pszPath) )
    return 0;
  memset(pszPathIn, 0, 0x208uLL);
  v9 = 0LL;
  if ( (int)sub_1800ECBE4(pszPath, 0x104uLL, &v9) < 0 )
    return 0;
  v3 = v9;
  v4 = 0;
  v5 = 0LL;
  if ( v9 )
  {
    v6 = pszPathIn;
    while ( pszPath[v5] == 92 || pszPath[v5] == 47 )
    {
      v8 = 1;
      if ( !v4 )
      {
        v7 = 92;
        goto LABEL_14;
      }
LABEL_15:
      ++v5;
      v4 = v8;
      if ( v5 >= v3 )
        goto LABEL_16;
    }
    v7 = pszPath[v5];
    v8 = 0;
LABEL_14:
    *v6++ = v7;
    goto LABEL_15;
  }
LABEL_16:
  memset(pszPathOut, 0, 0x208uLL);
  return PathCchCanonicalize(pszPathOut, 0x104uLL, pszPathIn) >= 0
      && CompareStringOrdinal(pszPathOut, -1, pszPathIn, -1, 1) == 2;
}
