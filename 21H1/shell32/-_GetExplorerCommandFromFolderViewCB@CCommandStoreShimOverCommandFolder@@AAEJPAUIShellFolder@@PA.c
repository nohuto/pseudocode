/*
 * XREFs of ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AAEJPAUIShellFolder@@PAUIShellView@@PAPAUIExplorerCommand@@@Z @ 0x69B30AF6
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69B30A84 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69B30F4B (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumUICommand@@PAPAUIExplorerC.c)
 */

HRESULT __thiscall CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder *a2,
        IUnknown *punk,
        struct IExplorerCommand **a4)
{
  HRESULT Service; // esi
  struct IEnumUICommand *v7; // [esp+10h] [ebp-20h] BYREF
  struct IEnumUICommand *v8; // [esp+14h] [ebp-1Ch] BYREF
  void *ppvOut[5]; // [esp+1Ch] [ebp-14h] BYREF

  ppvOut[0] = 0;
  *a4 = 0;
  ppvOut[4] = 0;
  Service = IUnknown_QueryService(punk, &IID_IShellFolderViewCB, &_GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, ppvOut);
  if ( Service >= 0 )
  {
    Service = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, struct IEnumUICommand **))(*(_DWORD *)ppvOut[0] + 12))(
                *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
                ppvOut[0],
                84,
                0,
                &v7);
    if ( Service >= 0 )
    {
      Service = -2147467259;
      if ( v8 )
      {
        Service = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v8, a4);
        SafeRelease<ICapabilities>((int *)&v8);
      }
      if ( v7 )
      {
        if ( Service < 0 )
          Service = CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(this, v7, a4);
        SafeRelease<ICapabilities>((int *)&v7);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return Service;
}
