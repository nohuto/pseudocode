/*
 * XREFs of ?IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F085D
 * Callers:
 *     ?GetState@CNewItemCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF640 (-GetState@CNewItemCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C780C0 (-QueryContextMenu@CNewMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsFolderItemReadOnly@@YG_NPAUIShellItem@@@Z @ 0x698F08F6 (-IsFolderItemReadOnly@@YG_NPAUIShellItem@@@Z.c)
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __cdecl IsIDListFolderTargetReadOnly()
{
  bool Only; // bl
  void *v1; // eax
  void *v2; // eax
  struct IShellItem *v4; // [esp+0h] [ebp-28h]
  const char *v5; // [esp+4h] [ebp-24h]
  int v6; // [esp+8h] [ebp-20h]
  void *ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h]

  Only = 0;
  v8 = 0;
  v1 = (void *)SHGetTargetFolderIDList(0);
  if ( (int)v1 >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v8) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
    v2 = (void *)SHCreateItemFromIDList(0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( (int)v2 >= 0 )
      Only = IsFolderItemReadOnly(v4);
    else
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v2,
        (unsigned int)v4,
        v5,
        v6);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      v1,
      (unsigned int)v4,
      v5,
      v6);
  }
  v8 = 2;
  CoTaskMemFree(0);
  return Only;
}
