/*
 * XREFs of sub_180106934 @ 0x180106934
 * Callers:
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180106934(__int64 a1, const WCHAR *a2)
{
  char **v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 224);
  CoTaskMemFree(*(LPVOID *)(a1 + 224));
  result = 0LL;
  *v2 = 0LL;
  if ( a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    return sub_180086AE0(v5, v4, a2, v7, v8, v2);
  }
  return result;
}
