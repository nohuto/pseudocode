/*
 * XREFs of ?Reset@CConnectionPointEnum@@UAGJXZ @ 0x69970170
 * Callers:
 *     ?Reset@CDynamicStorageEnum@@W3AGJXZ @ 0x699AEFD0 (-Reset@CDynamicStorageEnum@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CConnectionPointEnum::Reset(CConnectionPointEnum *this)
{
  *((_DWORD *)this + 3) = 0;
  return 0;
}
