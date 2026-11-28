/*
 * XREFs of sub_18055BA48 @ 0x18055BA48
 * Callers:
 *     sub_18055B600 @ 0x18055B600 (sub_18055B600.c)
 *     sub_18055BB70 @ 0x18055BB70 (sub_18055BB70.c)
 *     sub_18055BD48 @ 0x18055BD48 (sub_18055BD48.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18055BC94 @ 0x18055BC94 (sub_18055BC94.c)
 */

HRESULT __fastcall sub_18055BA48(__int64 a1, char *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  HRESULT result; // eax
  signed __int64 v6; // rcx
  __int16 v7; // ax
  char *v8; // rax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  v4 = 260LL;
  if ( (unsigned int)SHCORE_123(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0LL) )
  {
    v6 = (char *)L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}" - a2;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v7 = *(_WORD *)&a2[v6];
      if ( !v7 )
        break;
      *(_WORD *)a2 = v7;
      a2 += 2;
      --v4;
    }
    while ( v4 );
    v8 = a2 - 2;
    if ( v4 )
      v8 = a2;
    *(_WORD *)v8 = 0;
    return v4 == 0 ? 0x8007007A : 0;
  }
  else
  {
    sub_18055BC94(v3, pszSubDir, 260LL);
    memset(pszPath, 0, 0x208uLL);
    result = SHGetFolderPathAndSubDirW_0(0LL, 32774, 0LL, 0, pszSubDir, pszPath);
    if ( result >= 0 )
      return sub_180092E30(a2, 260LL, (__int64)pszPath);
  }
  return result;
}
