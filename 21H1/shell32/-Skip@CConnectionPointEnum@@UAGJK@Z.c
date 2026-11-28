/*
 * XREFs of ?Skip@CConnectionPointEnum@@UAGJK@Z @ 0x69CBC600
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@CConnectionPointEnum@@UAGJKPAUtagCONNECTDATA@@PAK@Z @ 0x6995E960 (-Next@CConnectionPointEnum@@UAGJKPAUtagCONNECTDATA@@PAK@Z.c)
 */

BOOL __stdcall CConnectionPointEnum::Skip(CConnectionPointEnum *this, unsigned int a2)
{
  return CConnectionPointEnum::Next(this, a2, 0, 0);
}
