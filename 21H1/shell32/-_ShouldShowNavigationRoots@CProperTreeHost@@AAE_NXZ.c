/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ @ 0x698B6474
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AAEJXZ @ 0x698B4147 (-_EnsureLibraries@CProperTreeHost@@AAEJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BF5650 (-OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  if ( !*((_DWORD *)this + 66) )
  {
    *((_DWORD *)this + 66) = 1;
    ppvOut[0] = 0;
    ppvOut[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 70),
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           ppvOut) >= 0 )
      *((_DWORD *)this + 66) = ((*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 88))(
                                  *(_DWORD *)(*(_DWORD *)ppvOut[0] + 88),
                                  ppvOut[0]) != 0)
                             + 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
  }
  return *((_DWORD *)this + 66) == 1;
}
