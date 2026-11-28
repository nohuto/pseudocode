/*
 * XREFs of sub_18024F440 @ 0x18024F440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18024F440(__int64 a1)
{
  int v1; // edx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v1 = -2147467259;
    if ( *(_DWORD *)(a1 + 28) == 2 )
      v1 = -2147483638;
  }
  return v1 != 0;
}
