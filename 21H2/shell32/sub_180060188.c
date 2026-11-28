/*
 * XREFs of sub_180060188 @ 0x180060188
 * Callers:
 *     sub_1800C6FEC @ 0x1800C6FEC (sub_1800C6FEC.c)
 *     sub_1804BB450 @ 0x1804BB450 (sub_1804BB450.c)
 *     sub_1804BB500 @ 0x1804BB500 (sub_1804BB500.c)
 *     sub_1804BB574 @ 0x1804BB574 (sub_1804BB574.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180060188(__int64 a1, char a2, _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  int result; // eax
  char *FirstFile; // rax
  __int64 v9; // rcx
  bool v10; // zf
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = *(void **)(a1 + 32);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*(_QWORD *)(a1 + 16) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_6;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *(_QWORD *)(a1 + 32) = FirstFile;
    v10 = FirstFile + 1 == 0LL;
  }
  else
  {
    v10 = !FindNextFileW(v5, a3);
  }
  if ( v10 )
    result = sub_1800B4744(v9);
  else
    result = 0;
LABEL_6:
  if ( a2 )
  {
    if ( result >= 0 )
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*(_QWORD *)(a1 + 16) + 48LL), a3->cFileName);
  }
  return result;
}
