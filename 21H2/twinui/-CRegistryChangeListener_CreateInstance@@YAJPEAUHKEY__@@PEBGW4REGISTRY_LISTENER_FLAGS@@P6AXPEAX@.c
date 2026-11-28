/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18006C11C
 * Callers:
 *     ?_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180077AE4 (-_RuntimeClassInitializeHelper@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x18006C1F0 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18006C218 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ??0CRegistryChangeListener@@QEAA@XZ @ 0x18006DF58 (--0CRegistryChangeListener@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1803FC1D0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  CRegistryChangeListener *v6; // rax
  CRegistryChangeListener *v7; // rbx
  HRESULT v8; // edi

  *ppv = 0LL;
  v6 = (CRegistryChangeListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CRegistryChangeListener::CRegistryChangeListener(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = CRegistryChangeListener::_Initialize(v7);
    if ( v8 < 0
      || (v8 = QISearch(
                 v7,
                 &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                 &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                 ppv),
          v8 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v7 + 8));
    }
    CRegistryChangeListener::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
