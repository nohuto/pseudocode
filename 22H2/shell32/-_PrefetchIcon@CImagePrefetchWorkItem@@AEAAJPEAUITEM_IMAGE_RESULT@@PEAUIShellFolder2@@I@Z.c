/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18030E124
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18030E26C (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     MapIDListToIconILIndex @ 0x18023BFE0 (MapIDListToIconILIndex.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1802BA610 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchIcon(
        struct IGangImageList **this,
        struct ITEM_IMAGE_RESULT *a2,
        IShellFolder *a3,
        unsigned int a4)
{
  const ITEMIDLIST *v8; // rax
  int AggregateChildImageList; // ebx
  int v10; // edi
  int v12; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+38h] [rbp-40h] BYREF

  v12 = -1;
  if ( *((_BYTE *)a2 + 36) )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1));
    AggregateChildImageList = MapIDListToIconILIndex(a3, v8, 0x200u, &v12);
    if ( AggregateChildImageList < 0 )
      return (unsigned int)AggregateChildImageList;
    v10 = v12;
    *((_DWORD *)a2 + 10) = v12;
    *((_BYTE *)a2 + 36) = 0;
  }
  else
  {
    v10 = *((_DWORD *)a2 + 10);
  }
  v13 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(
                              this[11],
                              a4,
                              0,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v13);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 144LL))(v13, &v12);
    if ( AggregateChildImageList >= 0 )
    {
      if ( v12 <= v10 )
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 152LL))(
                                    v13,
                                    (unsigned int)(v10 + 1));
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v13 + 296LL))(
                                    v13,
                                    (unsigned int)v10,
                                    0LL);
        if ( AggregateChildImageList >= 0 )
          *((_DWORD *)a2 + 8) = 0;
      }
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return (unsigned int)AggregateChildImageList;
}
