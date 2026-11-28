/*
 * XREFs of ?IContextMenu_SetInvokeVerbs@@YGJPAUIContextMenu@@QBQBGI@Z @ 0x69A37D37
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z @ 0x6996A253 (-_InvokeInProcExec@CShellExecute@@AAEJPAUIContextMenu@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A200 (-Invoke@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@@@Z @ 0x69A9B625 (-SHInvokeCommandOnContextMenu2@@YGJPAUHWND__@@PAUIUnknown@@PAUIContextMenu@@KIPBDPBGPBUtagPOINT@.c)
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UAGJQBQBGI@Z @ 0x69BB3F90 (-SetInvokeVerbs@CContextMenuForwarder@@UAGJQBQBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UAGJQBQBGI@Z @ 0x69CB6F60 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UAGJQBQBGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge IContextMenu_SetInvokeVerbs@<eax>(
        int a1@<edx>,
        int (__thiscall ***a2)(_DWORD, _DWORD, GUID *, void **)@<ecx>,
        struct IContextMenu *a3,
        const unsigned __int16 *const *const a4,
        unsigned int a5)
{
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, void **); // esi
  int v8; // esi
  void *v10[5]; // [esp+10h] [ebp-14h] BYREF

  v10[0] = 0;
  v10[4] = 0;
  v7 = **a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  v8 = v7(v7, a2, &_GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, v10);
  if ( v8 >= 0 )
    v8 = (*(int (__thiscall **)(_DWORD, void *, int, struct IContextMenu *))(*(_DWORD *)v10[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 12),
           v10[0],
           a1,
           a3);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v10);
  return v8;
}
