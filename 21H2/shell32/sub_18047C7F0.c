/*
 * XREFs of sub_18047C7F0 @ 0x18047C7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C7F0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 64);
  return 0LL;
}
