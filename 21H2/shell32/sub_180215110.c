/*
 * XREFs of sub_180215110 @ 0x180215110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180215110(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0 )
    return *(_DWORD *)(a1 + 108) == 0;
  return result;
}
