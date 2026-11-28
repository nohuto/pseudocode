/*
 * XREFs of ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57 (-IsExplorerSharedPCMode@@YG_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698AFF50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellItemFilter.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE (-_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ??$Make@VCHomeFilter@@PAUIShellItem@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCHomeFilter@@@12@$$QAPAUIShellItem@@@Z @ 0x698B0174 (--$Make@VCHomeFilter@@PAUIShellItem@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCHomeFilter@@@12@$$Q.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ @ 0x698B024D (-EnsureHomeAndDestList@CProperTreeHost@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CProperTreeHost::_AppendHomeRoot(struct IShellItem **this)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // esi
  bool ItemExpandedState; // al
  HRESULT (__stdcall *GetAttributes)(IShellItem *, SFGAOF, SFGAOF *); // ecx
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  struct IShellItem *v12; // [esp+10h] [ebp-18h] BYREF
  _DWORD v13[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = (void *)CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)this);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp", v2, v9, v10, v11);
    return (int)v3;
  }
  if ( IsExplorerSharedPCMode() )
    return 1;
  v12 = this[79];
  Microsoft::WRL::Details::Make<CHomeFilter,IShellItem *>(v13, &v12);
  v13[4] = 0;
  v4 = v13[0];
  if ( !v13[0] )
  {
    v7 = -2147024882;
    goto LABEL_12;
  }
  ItemExpandedState = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[79]);
  GetAttributes = this[64]->lpVtbl->GetAttributes;
  v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, struct IShellItem *, int, int, int))GetAttributes)(
         GetAttributes,
         this[64],
         this[79],
         32,
         ItemExpandedState ? 2 : 0,
         v4);
  if ( v7 < 0 )
  {
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
      (void *)v7,
      v9,
      v10,
      v11);
    v4 = v13[0];
    goto LABEL_6;
  }
  v7 = 0;
LABEL_6:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellItemFilter>::Release(v4);
  return v7;
}
