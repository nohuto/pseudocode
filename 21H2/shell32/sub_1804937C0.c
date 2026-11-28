/*
 * XREFs of sub_1804937C0 @ 0x1804937C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804937C0(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) == 2 )
    return *(_DWORD *)(a1 + 12) == 0;
  return result;
}
