/*
 * XREFs of ?Reset@CCategoryEnum@@UAGJXZ @ 0x69970F70
 * Callers:
 *     ?Reset@CCategoryEnum@@W3AGJXZ @ 0x699AB9A0 (-Reset@CCategoryEnum@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CCategoryEnum::Reset(CCategoryEnum *this)
{
  *((_DWORD *)this + 29) = 0;
  return 0;
}
