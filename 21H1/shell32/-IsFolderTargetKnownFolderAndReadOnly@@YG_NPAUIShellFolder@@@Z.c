/*
 * XREFs of ?IsFolderTargetKnownFolderAndReadOnly@@YG_NPAUIShellFolder@@@Z @ 0x69C0835D
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsFolderItemReadOnly@@YG_NPAUIShellItem@@@Z @ 0x698F08F6 (-IsFolderItemReadOnly@@YG_NPAUIShellItem@@@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __thiscall IsFolderTargetKnownFolderAndReadOnly(IUnknown *this)
{
  bool v2; // bl
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-38h]
  const char *v6; // [esp+4h] [ebp-34h]
  int v7; // [esp+8h] [ebp-30h]
  GUID v8; // [esp+10h] [ebp-28h] BYREF
  void *ppv[6]; // [esp+20h] [ebp-18h] BYREF

  v2 = 0;
  ppv[0] = 0;
  ppv[5] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  v3 = (void *)SHGetItemFromObject(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
  if ( (int)v3 >= 0 )
  {
    if ( GetKnownFolderId(ppv[0], &v8) >= 0 )
      v2 = IsFolderItemReadOnly(ppv[0]) != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"shell\\shell32\\fsdrptgt.cpp", v3, v5, v6, v7);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)ppv);
  return v2;
}
