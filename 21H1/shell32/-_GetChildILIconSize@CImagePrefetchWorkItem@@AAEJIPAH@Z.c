/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z @ 0x69B0B824
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z @ 0x69B0BBEB (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0C17D (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CImagePrefetchWorkItem::_GetChildILIconSize(CImagePrefetchWorkItem *this, unsigned int a2, int *a3)
{
  int AggregateChildImageList; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-2Ch]
  void **v6; // [esp+4h] [ebp-28h]
  _BYTE v7[4]; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+14h] [ebp-18h] BYREF
  void *v9[5]; // [esp+18h] [ebp-14h] BYREF

  v9[0] = 0;
  *a3 = 0;
  v9[4] = 0;
  AggregateChildImageList = GetAggregateChildImageList(
                              a2,
                              *((_DWORD *)this + 14),
                              (struct IGangImageList *)1,
                              (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              v9,
                              v5,
                              v6);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v9[0] + 64))(
                                *(_DWORD *)(*(_DWORD *)v9[0] + 64),
                                v9[0],
                                &v8,
                                v7);
    if ( AggregateChildImageList >= 0 )
      *a3 = v8;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return AggregateChildImageList;
}
