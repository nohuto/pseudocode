/*
 * XREFs of ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumExplorerCommand@@PAPAUIExplorerCommand@@@Z @ 0x69B30EA5
 * Callers:
 *     ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69B30F4B (-_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AAEJPAUIEnumUICommand@@PAPAUIExplorerC.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IEnumExplorerCommand *a2,
        struct IExplorerCommand **a3)
{
  struct IExplorerCommand *v3; // eax
  int v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-38h]
  const struct _GUID *v7; // [esp+4h] [ebp-34h]
  unsigned int v8[4]; // [esp+14h] [ebp-24h] BYREF
  void *v9[5]; // [esp+24h] [ebp-14h] BYREF

  v9[0] = 0;
  *a3 = 0;
  v9[4] = 0;
  while ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *), struct IEnumExplorerCommand *, int, void **, _DWORD))a2->lpVtbl->Next)(
             a2->lpVtbl->Next,
             a2,
             1,
             v9,
             0) )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v9[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 24),
           v9[0],
           v8) >= 0
      && IsEqualGUID(v6, v7) )
    {
      v3 = (struct IExplorerCommand *)v9[0];
      v9[0] = 0;
      *a3 = v3;
    }
    ATL::AtlComPtrAssign(v9, 0);
    v4 = (int)*a3;
    if ( *a3 )
      goto LABEL_9;
  }
  v4 = (int)*a3;
LABEL_9:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v4 != 0 ? 0 : -2147467263;
}
