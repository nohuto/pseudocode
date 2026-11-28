/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18009C780
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18009C2C8 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18009C378 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C350 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 107) )
  {
    *((_DWORD *)this + 107) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 107) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  return *((_DWORD *)this + 107) == 1;
}
