/*
 * XREFs of sub_1801014D0 @ 0x1801014D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1801014D0(int *a1, int *a2, __int64 a3)
{
  unsigned int v5; // esi
  const WCHAR *v6; // rbp
  const WCHAR *lpString2; // rax

  v5 = 0;
  v6 = (const WCHAR *)sub_180049680(*(int **)(a3 + 16), *a1);
  lpString2 = (const WCHAR *)sub_180049680(*(int **)(a3 + 16), *a2);
  if ( v6 && lpString2 )
    return (unsigned int)(CompareStringW(0x400u, 0, v6, -1, lpString2, -1) - 2);
  return v5;
}
