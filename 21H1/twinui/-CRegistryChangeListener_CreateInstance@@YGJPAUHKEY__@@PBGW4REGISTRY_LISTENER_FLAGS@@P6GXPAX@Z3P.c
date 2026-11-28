/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x10117C87
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x10108D28 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Release@CRegistryChangeListener@@UAGKXZ @ 0x10117D30 (-Release@CRegistryChangeListener@@UAGKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ??0CRegistryChangeListener@@QAE@XZ @ 0x10117FD4 (--0CRegistryChangeListener@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UAGJXZ @ 0x103CF350 (-Shutdown@CRegistryChangeListener@@UAGJXZ.c)
 */

int __stdcall CRegistryChangeListener_CreateInstance(int a1, int a2, int a3, void **ppv)
{
  CRegistryChangeListener *v4; // esi
  CRegistryChangeListener *v5; // eax
  HRESULT v6; // edi

  v4 = 0;
  *ppv = 0;
  v5 = (CRegistryChangeListener *)operator new(0x30u, (const struct std::nothrow_t *)std::nothrow);
  if ( v5 )
    v4 = CRegistryChangeListener::CRegistryChangeListener(v5);
  if ( !v4 )
    return -2147024882;
  v6 = ((int (__thiscall *)(CRegistryChangeListener *))CRegistryChangeListener::_Initialize)(v4);
  if ( v6 < 0
    || (v6 = QISearch(
               v4,
               &`CRegistryChangeListener::QueryInterface'::`2'::qit,
               &_GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
               ppv),
        v6 < 0) )
  {
    CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v4 + 4));
  }
  CRegistryChangeListener::Release(v4);
  return v6;
}
