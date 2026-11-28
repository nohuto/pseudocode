/*
 * XREFs of SHGetNewLinkInfo @ 0x180251270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DC5D4 @ 0x1801DC5D4 (sub_1801DC5D4.c)
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 */

__int64 __fastcall SHGetNewLinkInfo(__int64 a1, __int64 a2, CHAR *a3, _DWORD *a4, char a5)
{
  unsigned int v5; // edi
  __int64 *v9; // rax
  __int64 *v10; // rbx
  int lpMultiByteStr; // [rsp+20h] [rbp-278h]
  WCHAR WideCharStr[264]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0;
  *a3 = 0;
  *a4 = 0;
  if ( (a5 & 1) != 0 )
  {
    v9 = sub_1801DC5D4(2u);
    v10 = v9;
    if ( !v9 )
      return v5;
    *v9 = a1;
  }
  else
  {
    v10 = sub_1801DC5D4(2u);
  }
  if ( v10 )
  {
    v5 = sub_18024FFA4(*v10, (const WCHAR *)v10[1], 0LL, WideCharStr, lpMultiByteStr, a4, a5);
    LocalFree(v10);
    if ( v5 )
    {
      if ( !WideCharToMultiByte(0, 0x400u, WideCharStr, -1, a3, 260, 0LL, 0LL) )
      {
        SetLastError(0x80004005);
        return 0;
      }
    }
  }
  return v5;
}
