/*
 * XREFs of ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18004E49C
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009C378 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18010F96C (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x180070200 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::_MaybeGetAppLocations(IUnknown **this)
{
  unsigned int v2; // ebx
  void **v3; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (void **)(this + 68);
  if ( !this[68] )
  {
    v2 = -2147467259;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[56],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v2 = SHCreateItemFromParsingName(
             L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v3);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  return v2;
}
