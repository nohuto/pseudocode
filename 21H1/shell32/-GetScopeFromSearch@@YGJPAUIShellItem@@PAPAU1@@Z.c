/*
 * XREFs of ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AAEHXZ @ 0x69A4EF57 (-_IsUserLibraryRoot@CDefView@@AAEHXZ.c)
 *     ?_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z @ 0x69A519B6 (-_ShouldAddKnownFolder@CDefView@@AAEHABU_GUID@@@Z.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 *     _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2 (_GetRootLibraryFromItemOrSearch@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetScopesFromSearch@@YGJPAUIShellItem@@PAPAUIShellItemArray@@@Z @ 0x69A3F799 (-GetScopesFromSearch@@YGJPAUIShellItem@@PAPAUIShellItemArray@@@Z.c)
 */

int __fastcall GetScopeFromSearch(int a1, _DWORD *a2)
{
  int ScopesFromSearch; // esi
  struct IShellItem *v5; // [esp+0h] [ebp-28h]
  struct IShellItemArray **v6; // [esp+4h] [ebp-24h]
  unsigned int v7; // [esp+10h] [ebp-18h] BYREF
  void *v8[5]; // [esp+14h] [ebp-14h] BYREF

  *a2 = 0;
  v8[0] = 0;
  v8[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  ScopesFromSearch = GetScopesFromSearch(v5, v6);
  if ( ScopesFromSearch >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8[0] + 28))(
           *(_DWORD *)(*(_DWORD *)v8[0] + 28),
           v8[0],
           &v7) >= 0
      && v7 == 1 )
    {
      ScopesFromSearch = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)v8[0] + 32))(
                           *(_DWORD *)(*(_DWORD *)v8[0] + 32),
                           v8[0],
                           0,
                           a2);
    }
    else
    {
      ScopesFromSearch = -2147467259;
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v8);
  return ScopesFromSearch;
}
