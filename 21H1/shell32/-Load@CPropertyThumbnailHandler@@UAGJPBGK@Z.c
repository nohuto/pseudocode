/*
 * XREFs of ?Load@CPropertyThumbnailHandler@@UAGJPBGK@Z @ 0x69BE2010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CPropertyThumbnailHandler::Load(CPropertyThumbnailHandler *this, PCWSTR pszPath, unsigned int a3)
{
  HRESULT v3; // esi
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  v3 = -2147024809;
  if ( pszPath )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v3 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, char *, void *, unsigned int))(*((_DWORD *)this - 2) + 12))(
             *(_DWORD *)(*((_DWORD *)this - 2) + 12),
             (char *)this - 8,
             ppv[0],
             a3);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  return v3;
}
