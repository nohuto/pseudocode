/*
 * XREFs of VersionValue @ 0x180076F60
 * Callers:
 *     SortGetToken @ 0x180076EC0 (SortGetToken.c)
 *     SortGetHashCode @ 0x1800F8344 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800F8410 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(int **a1)
{
  int *v1; // rax

  if ( a1 )
  {
    v1 = *a1;
    if ( !*a1 )
    {
      *a1 = DefaultSortVersion();
      return 0LL;
    }
    if ( *v1 == 12 || *v1 == 32 )
      return 0LL;
  }
  return 122LL;
}
