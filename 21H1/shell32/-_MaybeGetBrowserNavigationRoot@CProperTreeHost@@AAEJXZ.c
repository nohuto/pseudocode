/*
 * XREFs of ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AAEJXZ @ 0x698B64FA
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::_MaybeGetBrowserNavigationRoot(CProperTreeHost *this)
{
  void *ppvOut[5]; // [esp+10h] [ebp-14h] BYREF

  if ( !*((_BYTE *)this + 336) )
  {
    *((_BYTE *)this + 336) = 1;
    if ( !*((_DWORD *)this + 83) )
    {
      ppvOut[0] = 0;
      ppvOut[4] = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 70),
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, GUID *, char *))(*(_DWORD *)ppvOut[0] + 92))(
          *(_DWORD *)(*(_DWORD *)ppvOut[0] + 92),
          ppvOut[0],
          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          (char *)this + 332);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
    }
  }
  return *((_DWORD *)this + 83) != 0 ? 0 : -2147467259;
}
