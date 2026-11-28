/*
 * XREFs of ?GetResourceDisplayType@CNetFolderUI@@QAEIXZ @ 0x69C247A1
 * Callers:
 *     ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15 (--0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z.c)
 *     ?CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C23D90 (-CallBack@CNetFolderUI@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_CanOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C60A70 (-_CanOpenRemotePrinters@CNetFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AAEJKIPAPAUIStream@@@Z @ 0x69C60B55 (-_OnGETCOLSAVESTREAM@CNetFolderViewCB@@AAEJKIPAPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UINetworkFolderInternal@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UINetworkFolderInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x69C2392B (--$As@UINetworkFolderInternal@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 */

unsigned int __thiscall CNetFolderUI::GetResourceDisplayType(CNetFolderUI *this)
{
  unsigned int v1; // esi
  unsigned int v3; // [esp+10h] [ebp-18h] BYREF
  void *v4[5]; // [esp+14h] [ebp-14h] BYREF

  v3 = 0;
  v4[0] = 0;
  v4[4] = 0;
  if ( Microsoft::WRL::ComPtr<IShellFolder>::As<INetworkFolderInternal>((_DWORD ***)this + 5, (int *)v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v4[0] + 12),
      v4[0],
      &v3);
  v1 = v3;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v4);
  return v1;
}
