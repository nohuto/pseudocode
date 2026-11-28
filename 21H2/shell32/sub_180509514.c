/*
 * XREFs of sub_180509514 @ 0x180509514
 * Callers:
 *     sub_1801138C4 @ 0x1801138C4 (sub_1801138C4.c)
 *     sub_1805081A0 @ 0x1805081A0 (sub_1805081A0.c)
 *     sub_18050853C @ 0x18050853C (sub_18050853C.c)
 *     sub_18050870C @ 0x18050870C (sub_18050870C.c)
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 *     sub_180509698 @ 0x180509698 (sub_180509698.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180509514(__int64 a1, const WCHAR *a2, char **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // rax
  char *v9; // rbx
  char *v10; // rax
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-48h]
  SIZE_T cb; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  LODWORD(cb) = 0;
  if ( (unsigned int)GetPersistedRegistryLocationW(a1, a2, a3, 0LL, &cb) == 234 )
  {
    v8 = (char *)CoTaskMemAlloc((unsigned int)cb);
    v9 = v8;
    if ( v8 )
    {
      if ( !(unsigned int)GetPersistedRegistryLocationW(a1, a2, v8, (unsigned int)cb, 0LL) )
      {
        v10 = v9;
        v9 = 0LL;
        *a3 = v10;
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
  }
  if ( *a3 )
    return 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v12 = sub_180086AE0(v7, v6, a2, v11, v15, a3);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  sub_1800D1940((int)retaddr, 46, (int)"onecoreuap\\internal\\shell\\inc\\OobeRedirectionKeyHelper.h", v12);
  return v13;
}
