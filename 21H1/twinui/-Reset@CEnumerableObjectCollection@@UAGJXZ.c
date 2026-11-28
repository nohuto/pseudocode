/*
 * XREFs of ?Reset@CEnumerableObjectCollection@@UAGJXZ @ 0x100D13B0
 * Callers:
 *     ?Reset@CEnumerableObjectCollection@@W3AGJXZ @ 0x10157830 (-Reset@CEnumerableObjectCollection@@W3AGJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CEnumerableObjectCollection::Reset(CEnumerableObjectCollection *this)
{
  *((_DWORD *)this + 4) = 0;
  return 0;
}
