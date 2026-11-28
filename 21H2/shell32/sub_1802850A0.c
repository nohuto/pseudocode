/*
 * XREFs of sub_1802850A0 @ 0x1802850A0
 * Callers:
 *     sub_1802806D0 @ 0x1802806D0 (sub_1802806D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802850A0(__int64 a1)
{
  HRESULT result; // eax

  result = 0;
  if ( !*(_BYTE *)(a1 + 96) )
  {
    result = CoCreateInstance((const IID *const)(a1 + 100), 0LL, 1u, &stru_18061F7A8, (LPVOID *)(a1 + 88));
    if ( result >= 0 )
      *(_BYTE *)(a1 + 96) = 1;
  }
  return result;
}
