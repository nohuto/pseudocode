/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0BFEB
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z @ 0x69B0C0F4 (-_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 *     _MapIDListToIconILIndex@16 @ 0x698CE793 (_MapIDListToIconILIndex@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CImagePrefetchWorkItem::_PrefetchIcon(
        CImagePrefetchWorkItem *this,
        struct ITEM_IMAGE_RESULT *a2,
        struct IShellFolder2 *a3,
        unsigned int a4)
{
  int v4; // eax
  int AggregateChildImageList; // esi
  unsigned int v6; // eax
  unsigned int v7; // edx
  int v8; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  unsigned int v12; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v13; // [esp+14h] [ebp-18h] BYREF
  void *v14[5]; // [esp+18h] [ebp-14h] BYREF

  v14[0] = this;
  v12 = -1;
  if ( *((_BYTE *)a2 + 20) )
  {
    v4 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 1) + 12))(
           *(_DWORD *)(**((_DWORD **)a2 + 1) + 12),
           *((_DWORD *)a2 + 1));
    AggregateChildImageList = MapIDListToIconILIndex(a3, v4, 512, &v12);
    if ( AggregateChildImageList < 0 )
      return AggregateChildImageList;
    v6 = v12;
    this = (CImagePrefetchWorkItem *)v14[0];
    *((_DWORD *)a2 + 6) = v12;
    *((_BYTE *)a2 + 20) = 0;
  }
  else
  {
    v6 = *((_DWORD *)a2 + 6);
  }
  v12 = v6;
  v14[0] = 0;
  v14[4] = 0;
  AggregateChildImageList = GetAggregateChildImageList(
                              a4,
                              *((_DWORD *)this + 14),
                              0,
                              (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              v14,
                              v10,
                              v11);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14[0] + 72))(
                                *(_DWORD *)(*(_DWORD *)v14[0] + 72),
                                v14[0],
                                &v13);
    if ( AggregateChildImageList >= 0 )
    {
      v7 = v12;
      if ( (int)v13 <= (int)v12 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v14[0] + 76))(
               *(_DWORD *)(*(_DWORD *)v14[0] + 76),
               v14[0],
               v12 + 1);
        v7 = v12;
        AggregateChildImageList = v8;
      }
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v14[0] + 148))(
                                    *(_DWORD *)(*(_DWORD *)v14[0] + 148),
                                    v14[0],
                                    v7,
                                    0);
        if ( AggregateChildImageList >= 0 )
          *((_DWORD *)a2 + 4) = 0;
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  return AggregateChildImageList;
}
