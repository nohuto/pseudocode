/*
 * XREFs of ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B302F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAPAUIExplorerCommand@@@Z @ 0x69B305AF (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AAEJPAUIShellItemArray@@HPAKPAP.c)
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::Invoke(
        IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  IUnknown *v4; // esi
  IUnknown *punk[4]; // [esp+10h] [ebp-10h] BYREF

  punk[0] = 0;
  punk[3] = 0;
  v3 = CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
         (CExplorerCommandOverCommandStoreVerbList *)(this - 2),
         a2,
         1,
         0,
         (struct IExplorerCommand **)punk);
  if ( v3 >= 0 )
  {
    v4 = punk[0];
    IUnknown_SetSite(punk[0], *(this - 1));
    v3 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD))v4->__vftable[2].Release)(
           v4->__vftable[2].Release,
           v4,
           a2,
           0);
    IUnknown_SetSite(v4, 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  return v3;
}
