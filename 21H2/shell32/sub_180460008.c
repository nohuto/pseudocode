/*
 * XREFs of sub_180460008 @ 0x180460008
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

char *__fastcall sub_180460008(const wchar_t *a1)
{
  char *result; // rax
  __int64 v2; // rdx
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]
  char *v6; // [rsp+48h] [rbp+10h] BYREF

  result = (char *)wcschr(a1, 0x5Cu);
  v6 = result;
  if ( result )
  {
    v3 = (const WCHAR *)(result + 2);
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    sub_180086AE0(0LL, v2, v3, v4, v5, &v6);
    return v6;
  }
  return result;
}
