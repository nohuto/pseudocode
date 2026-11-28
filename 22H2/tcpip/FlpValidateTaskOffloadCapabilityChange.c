/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1C01A14FC
 * Callers:
 *     FlStatus @ 0x1C008F260 (FlStatus.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  char result; // al

  result = 1;
  if ( !a1[1] || *a1 != 0xA7 )
    return 0;
  return result;
}
