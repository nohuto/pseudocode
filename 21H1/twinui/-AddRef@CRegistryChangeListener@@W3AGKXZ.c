/*
 * XREFs of ?AddRef@CRegistryChangeListener@@W3AGKXZ @ 0x1015FD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRegistryChangeListener::AddRef(int a1)
{
  return CRefCountedObject<CAutoHandle<HBITMAP__ *>>::AddRef(a1 - 4);
}
