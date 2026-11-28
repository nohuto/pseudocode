/*
 * XREFs of ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z @ 0x69AC90B6
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C (-GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z @ 0x69AC820B (-CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 */

HRESULT __thiscall CThumbnailLookupTable::_CreateAndSetPerfectCallback(struct CTLTStore **this, struct IImageList2 *a2)
{
  HRESULT TargetImageList; // edi
  struct CTLTStore *v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  void **v7; // [esp+4h] [ebp-24h]
  void *v8; // [esp+10h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v8 = 0;
  v10 = 0;
  TargetImageList = CThumbnailLookupTable::GetTargetImageList((CThumbnailLookupTable *)this, 0, 0, (unsigned int *)ppv);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CThumbnailLookupTable::GetAggregatedImageList(
                        (CThumbnailLookupTable *)this,
                        (unsigned int)ppv[0],
                        &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                        &v8);
    if ( TargetImageList >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v10) = 1;
      TargetImageList = CComposeCallback_CreateInstance((struct IAggregateImageList *)v8, this[3], v4, ppv, v6, v7);
      if ( TargetImageList >= 0 )
        TargetImageList = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, IUnknown *), struct IImageList2 *, void *))a2->lpVtbl->SetCallback)(
                            a2->lpVtbl->SetCallback,
                            a2,
                            ppv[0]);
      LOBYTE(v10) = 2;
      if ( ppv[0] )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv[0] + 8))(*(_DWORD *)(*(_DWORD *)ppv[0] + 8), ppv[0]);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  return TargetImageList;
}
