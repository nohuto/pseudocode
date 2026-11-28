/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WJA@EAAKXZ @ 0x1800EABA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 144));
}
