/*
 * XREFs of sub_180532D20 @ 0x180532D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180532D20(__int64 a1, _WORD *a2, unsigned int a3)
{
  const WCHAR *v4; // r8

  v4 = &pszStart;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(const WCHAR **)(a1 + 16);
  return sub_180092E30(a2, a3, (__int64)v4);
}
