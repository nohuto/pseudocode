/*
 * XREFs of sub_18045FF94 @ 0x18045FF94
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_180295700 @ 0x180295700 (sub_180295700.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

char *__fastcall sub_18045FF94(const wchar_t *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = wcschr(a1, 0x5Cu);
  if ( v2 )
  {
    sub_180086AE0((__int64)&v8, v3, a1, v2 - a1, v7, &v8);
  }
  else
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a1[v5] );
    sub_180086AE0(v4, v3, a1, v5, v7, &v8);
  }
  return v8;
}
