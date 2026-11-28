/*
 * XREFs of sub_180556D90 @ 0x180556D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180556B98 @ 0x180556B98 (sub_180556B98.c)
 */

__int64 __fastcall sub_180556D90(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a2 + 16) == -713 )
    return sub_180556B98(a1, a2);
  return result;
}
