/*
 * XREFs of ?AddRef@?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@UAGKXZ @ 0x100D20B0
 * Callers:
 *     ?AddRef@CRegistryChangeListener@@W3AGKXZ @ 0x1015FD20 (-AddRef@CRegistryChangeListener@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CRefCountedObject<CAutoHandle<HBITMAP__ *>>::AddRef(int a1)
{
  return _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
}
