/*
 * XREFs of sub_180113384 @ 0x180113384
 * Callers:
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180113384(PCWSTR psz1)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  WCHAR psz2[264]; // [rsp+30h] [rbp-228h] BYREF

  SHGetFolderPathW_0(0LL, 38, 0LL, 0, psz2);
  v2 = -1LL;
  v3 = 0;
  do
    ++v2;
  while ( psz1[v2] );
  LOBYTE(v3) = StrCmpNIW_0(psz1, psz2, v2) == 0;
  return v3;
}
