/*
 * XREFs of ?InitializeCachedObject@CCachedSTAObject@@QAEJK@Z @ 0x10282481
 * Callers:
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793 (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CCachedSTAObject::InitializeCachedObject(IInitializeSpy *pSpy, IInitializeSpy_vtbl *a2)
{
  HRESULT v3; // edi

  pSpy[4].__vftable = a2;
  v3 = CoRegisterInitializeSpy(pSpy, (ULARGE_INTEGER *)&pSpy[2]);
  if ( v3 >= 0 )
  {
    pSpy[6].__vftable = (IInitializeSpy_vtbl *)1;
    if ( !*(_DWORD *)&CCachedSTAObject::s_hmod )
      GetModuleHandleExW(4u, &CCachedSTAObject::s_hmod, (HMODULE *)&CCachedSTAObject::s_hmod);
  }
  return v3;
}
