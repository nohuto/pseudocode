/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0C17D
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z @ 0x69B0C0F4 (-_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z @ 0x69B0B824 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAUISharedBitmap@@@Z @ 0x69B0BD1D (-_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAU.c)
 */

int __thiscall CImagePrefetchWorkItem::_PrefetchThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        struct ISharedBitmap *a3,
        struct ITEM_IMAGE_RESULT *a4,
        IShellFolder *a5,
        unsigned int a6)
{
  int ChildILIconSize; // esi
  struct IItem *v7; // edi
  const ITEMIDLIST *v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  struct ISharedBitmap *v13[4]; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  ChildILIconSize = -2147467259;
  if ( (int)a3 >= *((_DWORD *)a4 + 3) )
  {
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize(this, a6, (int *)v13);
    if ( ChildILIconSize >= 0 )
    {
      if ( v13[0] == a3 )
      {
        v13[0] = 0;
        v14 = 0;
        ChildILIconSize = GetAggregateChildImageList(
                            a6,
                            *((_DWORD *)this + 14),
                            (struct IGangImageList *)1,
                            (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            v13,
                            v10,
                            v11);
        if ( ChildILIconSize >= 0 )
          ChildILIconSize = ((int (__thiscall *)(HRESULT (__stdcall *)(ISharedBitmap *, WTS_ALPHATYPE *), struct ISharedBitmap *, _DWORD, int))v13[0]->lpVtbl[4].GetFormat)(
                              v13[0]->lpVtbl[4].GetFormat,
                              v13[0],
                              *(_DWORD *)a4,
                              1);
        v14 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v13);
      }
      else
      {
        ChildILIconSize = -2147483638;
      }
      if ( ChildILIconSize == -2147483638 )
      {
        v7 = (struct IItem *)*((_DWORD *)a4 + 2);
        v8 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a4 + 1) + 12))(
                                   *(_DWORD *)(**((_DWORD **)a4 + 1) + 12),
                                   *((_DWORD *)a4 + 1));
        ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail(this, (signed int)a3, a5, v8, v7, v13);
        if ( ChildILIconSize < 0 )
          return ChildILIconSize;
        if ( a2 )
          *((struct ISharedBitmap **)a4 + 7) = v13[0];
        else
          *((struct ISharedBitmap **)a4 + 8) = v13[0];
      }
      if ( ChildILIconSize >= 0 )
        *((_DWORD *)a4 + 4) = 1;
    }
  }
  return ChildILIconSize;
}
