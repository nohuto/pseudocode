/*
 * XREFs of ?_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ @ 0x698B77A3
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ @ 0x698B71F2 (-_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CProperTreeHost::_MaybeGetAppLocations(IUnknown **this)
{
  void **v2; // ebx
  HRESULT v3; // edi
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = (void **)(this + 82);
  v3 = 0;
  if ( !this[82] )
  {
    v3 = -2147467259;
    ppvOut[0] = 0;
    ppvOut[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
    if ( IUnknown_QueryService(
           this[70],
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           ppvOut) >= 0
      && !(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 32))(
            *(_DWORD *)(*(_DWORD *)ppvOut[0] + 32),
            ppvOut[0]) )
    {
      v3 = SHCreateItemFromParsingName(
             L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}",
             0,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
  }
  return v3;
}
