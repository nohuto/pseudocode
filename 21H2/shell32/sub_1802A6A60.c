/*
 * XREFs of sub_1802A6A60 @ 0x1802A6A60
 * Callers:
 *     sub_1800298D4 @ 0x1800298D4 (sub_1800298D4.c)
 *     sub_1804161C8 @ 0x1804161C8 (sub_1804161C8.c)
 *     sub_18046BAF4 @ 0x18046BAF4 (sub_18046BAF4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802A6A60(const WCHAR **a1, const WCHAR *a2, int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // rax
  const WCHAR *v5; // rcx
  int v6; // r9d

  v3 = &pszStart;
  v4 = a1[1];
  v5 = *a1;
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszStart;
  if ( v4 == (const WCHAR *)-1LL )
  {
    if ( v5 )
    {
      do
        v4 = (const WCHAR *)((char *)v4 + 1);
      while ( v5[(_QWORD)v4] );
    }
    else
    {
      LODWORD(v4) = 0;
    }
  }
  if ( v5 )
    v3 = v5;
  return CompareStringOrdinal(v3, (int)v4, a2, v6, 1);
}
