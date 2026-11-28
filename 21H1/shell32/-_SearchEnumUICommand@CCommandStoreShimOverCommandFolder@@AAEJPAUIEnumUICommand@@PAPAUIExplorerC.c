/*
 * XREFs of ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69B30F4B
 * Callers:
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AAEJPAUIShellFolder@@PAUIShellView@@PAPAUIExplorerCommand@@@Z @ 0x69B30AF6 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AAEJPAUIShellFolder@@PA.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumExplorerCommand@@PAPAUIExplorerCommand@@@Z @ 0x69B30EA5 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumExplorerCommand@@PAP.c)
 */

int __thiscall CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumUICommand *a2,
        struct IExplorerCommand **a3)
{
  int v4; // esi
  struct IEnumExplorerCommand *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a3 = 0;
  v6[4] = 0;
  v4 = (**(int (__thiscall ***)(_DWORD, struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         v6);
  if ( v4 >= 0 )
    v4 = CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(this, v6[0], a3);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
