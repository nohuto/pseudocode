/*
 * XREFs of sub_1800AB0F4 @ 0x1800AB0F4
 * Callers:
 *     sub_1800AB084 @ 0x1800AB084 (sub_1800AB084.c)
 *     sub_1800AC9DC @ 0x1800AC9DC (sub_1800AC9DC.c)
 *     sub_1800ACB00 @ 0x1800ACB00 (sub_1800ACB00.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_1800AB0F4(const WCHAR **a1, _QWORD *a2)
{
  const WCHAR *result; // rax
  __int64 v3; // rcx

  result = *a1;
  if ( *a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( result[v3] );
    *a2 = v3 + 1;
  }
  else
  {
    *a2 = 0LL;
    return &pszStart;
  }
  return result;
}
