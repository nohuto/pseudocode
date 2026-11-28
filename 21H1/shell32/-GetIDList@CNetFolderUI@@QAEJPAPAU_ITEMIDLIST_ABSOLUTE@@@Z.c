/*
 * XREFs of ?GetIDList@CNetFolderUI@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C2472E
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010 (-CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69C24800 (-GetUIObjectOf@CNetFolderUI@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60C60 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _CNetFolderViewCB_CreateInstance@8 @ 0x69C60D88 (_CNetFolderViewCB_CreateInstance@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2392B (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 */

void *__thiscall CNetFolderUI::GetIDList(CNetFolderUI *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-24h]
  const char *v5; // [esp+4h] [ebp-20h]
  int v6; // [esp+8h] [ebp-1Ch]
  void *v7[5]; // [esp+10h] [ebp-14h] BYREF

  v7[0] = 0;
  v7[4] = 0;
  v2 = (void *)Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>((_DWORD ***)this + 5, (int *)v7);
  if ( (int)v2 >= 0
    && (v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v7[0] + 16))(
                       *(_DWORD *)(*(_DWORD *)v7[0] + 16),
                       v7[0],
                       a2),
        (int)v2 >= 0) )
  {
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\netfldr_ui.cpp", v2, v4, v5, v6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v7);
  return v2;
}
