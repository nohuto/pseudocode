/*
 * XREFs of ?AddRef@CEnumerableObjectCollection@@UAGKXZ @ 0x100D1390
 * Callers:
 *     ?AddRef@CEnumerableObjectCollection@@W3AGKXZ @ 0x10157770 (-AddRef@CEnumerableObjectCollection@@W3AGKXZ.c)
 *     ?AddRef@CEnumerableObjectCollection@@W7AGKXZ @ 0x10157780 (-AddRef@CEnumerableObjectCollection@@W7AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CEnumerableObjectCollection::AddRef(CEnumerableObjectCollection *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 3);
}
