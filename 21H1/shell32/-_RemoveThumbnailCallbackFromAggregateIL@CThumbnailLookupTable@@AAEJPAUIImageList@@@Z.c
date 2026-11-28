/*
 * XREFs of ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AAEJPAUIImageList@@@Z @ 0x69AC933D
 * Callers:
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z @ 0x69AC940F (-_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL(
        CThumbnailLookupTable *this,
        struct IImageList *a2)
{
  int v2; // esi
  void *v4; // [esp+10h] [ebp-18h] BYREF
  void *v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v4 = 0;
  v6 = 0;
  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList *, const IID *const, void **), struct IImageList *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
         &v4);
  if ( v2 >= 0 )
  {
    v5[0] = 0;
    LOBYTE(v6) = 1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           v4,
           1,
           &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           v5);
    if ( v2 >= 0 )
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v5[0] + 140))(
             *(_DWORD *)(*(_DWORD *)v5[0] + 140),
             v5[0],
             0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v4);
  return v2;
}
