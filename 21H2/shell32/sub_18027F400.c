/*
 * XREFs of sub_18027F400 @ 0x18027F400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027F400(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 && *(_DWORD *)(a1 + 16) )
    return 2147500037LL;
  if ( (*(_DWORD *)(a1 + 12) & 0x8008) != 0x8008 )
    return 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = 1;
  return result;
}
