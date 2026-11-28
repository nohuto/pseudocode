/*
 * XREFs of ?NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z @ 0x69B33D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IAEJ_N@Z @ 0x69B34B07 (-_UpdateLocalCopyIfNeeded@CLocalCopyHelper@@IAEJ_N@Z.c)
 */

HRESULT __stdcall CLocalCopyHelper::NotifyDownloaded(int a1, char a2, _DWORD *a3)
{
  HRESULT updated; // esi
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  *a3 = 0;
  if ( *(_WORD *)(a1 + 64) )
  {
    updated = CLocalCopyHelper::_UpdateLocalCopyIfNeeded((CLocalCopyHelper *)(a1 - 4), a2 & 1);
    if ( updated < 0 )
      goto LABEL_3;
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    updated = SHCreateItemFromParsingName((PCWSTR)(a1 + 64), 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( updated >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 62) || !IShellItem_IsPartialCloudFilePlaceholder() )
      {
        Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)ppv);
        updated = 0;
        *a3 = ppv[0];
        goto LABEL_11;
      }
      updated = -2147023673;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
      (void *)updated,
      v5,
      v6,
      v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    return updated;
  }
  updated = -2147467259;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\itemhelp.cpp",
    (void *)updated,
    v5,
    v6,
    v7);
  return updated;
}
