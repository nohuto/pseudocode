/*
 * XREFs of sub_180516810 @ 0x180516810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180516810(__int64 a1, HMENU a2)
{
  if ( !*(_DWORD *)(a1 + 84) || *(_DWORD *)(a1 + 88) )
    DeleteMenu(a2, 0, 0);
  return 0LL;
}
