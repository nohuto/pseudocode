/*
 * XREFs of sub_180434DF8 @ 0x180434DF8
 * Callers:
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_180434DF8(__int64 a1, _OWORD *a2)
{
  BOOLEAN result; // al

  result = EtwEventEnabled(RegHandle, &stru_18064B700);
  if ( result )
    *(_OWORD *)(a1 + 308) = *a2;
  return result;
}
