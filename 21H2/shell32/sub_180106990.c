/*
 * XREFs of sub_180106990 @ 0x180106990
 * Callers:
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180106A20 @ 0x180106A20 (sub_180106A20.c)
 */

__int64 __fastcall sub_180106990(__int64 a1, const WCHAR *a2)
{
  char **v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 216);
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  *v2 = 0LL;
  result = 0LL;
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    result = sub_180086AE0(v6, v5, a2, v8, v10, v2);
    v9 = *(_QWORD *)(a1 + 232);
    if ( v9 )
      return sub_180106A20(a1, *v2, v9, 0LL);
  }
  return result;
}
