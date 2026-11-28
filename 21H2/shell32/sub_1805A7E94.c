/*
 * XREFs of sub_1805A7E94 @ 0x1805A7E94
 * Callers:
 *     sub_1805A8608 @ 0x1805A8608 (sub_1805A8608.c)
 * Callees:
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

void **__fastcall sub_1805A7E94(void **a1, int a2)
{
  const WCHAR *v3; // rax
  __int64 v5; // rcx
  size_t v6; // rdi
  size_t v7; // rbp
  char *v8; // rax
  char *v9; // rsi
  char **v10; // rdx
  void *v11; // rcx
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = &pszStart;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v3 )
      break;
    ++v3;
    --v5;
  }
  while ( v5 );
  v6 = 2 * (v3 - &pszStart);
  v7 = v6 + 2;
  v8 = (char *)CoTaskMemAlloc(v6 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( v6 )
    {
      if ( v7 < v6 )
      {
        memset(v8, 0, v7);
        *(_DWORD *)o__errno() = 34;
        o__invalid_parameter_noinfo();
      }
      else
      {
        memcpy(v8, &pszStart, v6);
      }
    }
    *(_WORD *)&v9[v6] = 0;
  }
  *a1 = v9;
  v10 = (char **)&unk_180602530;
  while ( *(_DWORD *)v10 != a2 )
  {
    v10 += 2;
    if ( v10 == (char **)&unk_1806025B0 )
      return a1;
  }
  sub_180098770(pv, v10[1], 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 == pv )
  {
    v11 = pv[0];
  }
  else
  {
    sub_1800AF488(a1, pv[0]);
    v11 = 0LL;
  }
  if ( v11 )
    CoTaskMemFree(v11);
  return a1;
}
