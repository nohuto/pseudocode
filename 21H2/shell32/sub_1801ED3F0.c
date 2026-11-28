/*
 * XREFs of sub_1801ED3F0 @ 0x1801ED3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F26B4 @ 0x1801F26B4 (sub_1801F26B4.c)
 *     sub_1801FA8A4 @ 0x1801FA8A4 (sub_1801FA8A4.c)
 */

__int64 __fastcall sub_1801ED3F0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
    *a2 = sub_1801FA8A4(a1 + 68);
  if ( a3 )
    *a3 = sub_1801F26B4(a1 - 64);
  return 0LL;
}
