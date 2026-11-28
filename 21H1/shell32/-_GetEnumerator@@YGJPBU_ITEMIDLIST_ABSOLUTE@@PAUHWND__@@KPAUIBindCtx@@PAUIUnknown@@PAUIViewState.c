/*
 * XREFs of ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z @ 0x69C28905 (-GetItemNamespaceCLSIDFromFolder@@YGJPAUIUnknown@@PAU_GUID@@@Z.c)
 *     ?_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z @ 0x69C2B029 (-_GetEnumBindCtx@@YGJPAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIBindCtx@@@Z.c)
 */

HRESULT __userpurge _GetEnumerator@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        IBindCtx *pbc,
        IUnknown *a5,
        struct IBindCtx *a6,
        struct IUnknown *a7,
        struct IViewStateInfo *a8,
        struct IItemFilter *a9,
        GUID *a10,
        struct IEnumIDList **a11,
        struct _GUID *a12)
{
  IBindCtx *v13; // eax
  int v14; // ecx
  HRESULT v15; // edi
  unsigned int v17; // [esp+0h] [ebp-58h]
  struct IBindCtx **v18; // [esp+4h] [ebp-54h]
  IUnknown *punkSite; // [esp+1Ch] [ebp-3Ch] BYREF
  void *v21; // [esp+20h] [ebp-38h] BYREF
  void *ppv; // [esp+24h] [ebp-34h] BYREF
  _BYTE v23[16]; // [esp+28h] [ebp-30h] BYREF
  _BYTE v24[28]; // [esp+38h] [ebp-20h] BYREF
  int v25; // [esp+54h] [ebp-4h]

  v13 = pbc;
  punkSite = a5;
  v21 = pbc;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a7,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_GetEnumerator_Start,
      (int)a7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
    v13 = (IBindCtx *)v21;
  }
  *(_DWORD *)a9 = 0;
  v15 = SHBindToObject(0, a2, v13, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  if ( v15 >= 0 )
  {
    if ( a10 )
      GetItemNamespaceCLSIDFromFolder((IUnknown *)ppv, a10);
    IUnknown_SetSite((IUnknown *)ppv, punkSite);
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v21) < 0 )
    {
      v15 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int, struct IItemFilter *))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              a1,
              (unsigned int)a3 | 0xC080,
              a9);
    }
    else
    {
      punkSite = 0;
      v25 = 0;
      _GetEnumBindCtx((int)a6, a8, (struct IBindCtx *)&punkSite, v17, v18);
      v15 = (*(int (__thiscall **)(_DWORD, void *, int, IUnknown *, unsigned int, struct IUnknown *, struct IItemFilter *))(*(_DWORD *)v21 + 108))(
              *(_DWORD *)(*(_DWORD *)v21 + 108),
              v21,
              a1,
              punkSite,
              (unsigned int)a3 | 0xC000,
              a7,
              a9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      v25 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punkSite);
    }
    IUnknown_SetSite((IUnknown *)ppv, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_GetEnumerator_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  return v15;
}
