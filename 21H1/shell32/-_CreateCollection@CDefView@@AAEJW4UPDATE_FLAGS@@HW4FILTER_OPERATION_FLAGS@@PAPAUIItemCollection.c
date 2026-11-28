/*
 * XREFs of ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA (-_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@.c)
 *     ?IUnknown_SetCookie@@YGJPAUIUnknown@@K@Z @ 0x699488C1 (-IUnknown_SetCookie@@YGJPAUIUnknown@@K@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AAEXXZ @ 0x6994890A (-_UpdateTextFilter@CDefView@@AAEXXZ.c)
 *     ?_GetResultShape@CDefView@@AAEJPAPAUIResultShape@@@Z @ 0x69948931 (-_GetResultShape@CDefView@@AAEJPAPAUIResultShape@@@Z.c)
 *     ?_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollectionFactory@@@Z @ 0x69948980 (-_CreateCollectionFactory@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCol.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_CreateCollection(int this, int a2, int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int ResultShape; // edi
  int v8; // ecx
  void *v9; // eax
  struct IUnknown *v11; // [esp+0h] [ebp-4Ch]
  struct IUnknown *v12; // [esp+0h] [ebp-4Ch]
  unsigned int v13; // [esp+4h] [ebp-48h]
  unsigned int v14; // [esp+4h] [ebp-48h]
  struct ICondition *v15; // [esp+18h] [ebp-34h] BYREF
  struct _tagpropertykey v16; // [esp+1Ch] [ebp-30h] BYREF
  void *v17; // [esp+30h] [ebp-1Ch] BYREF
  struct IResultShape *v18; // [esp+34h] [ebp-18h] BYREF
  void *v19[4]; // [esp+38h] [ebp-14h] BYREF
  int v20; // [esp+48h] [ebp-4h]

  v17 = 0;
  *a5 = 0;
  *a6 = 0;
  v20 = 0;
  ResultShape = CDefView::_CreateCollectionFactory(this, a2, a3, a4, &v17);
  if ( ResultShape >= 0 )
  {
    v18 = 0;
    LOBYTE(v20) = 1;
    ResultShape = CDefView::_GetResultShape((CDefView *)this, &v18);
    if ( ResultShape >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)this);
      ResultShape = CDefView::_BuildConditionForCollection(
                      (CDefView *)this,
                      *(struct IItemFilter **)(this + 584),
                      &v15,
                      &v16);
      if ( ResultShape >= 0 )
      {
        v19[0] = 0;
        LOBYTE(v20) = 2;
        if ( (a2 & 0x10) != 0 )
          v8 = 0;
        else
          v8 = *(_DWORD *)(this + 788);
        ResultShape = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, struct IResultShape *, struct ICondition *, struct _tagpropertykey *, GUID *, void **))(*(_DWORD *)v17 + 12))(
                        *(_DWORD *)(*(_DWORD *)v17 + 12),
                        v17,
                        0,
                        v8,
                        v18,
                        v15,
                        &v16,
                        &_GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                        v19);
        if ( ResultShape >= 0 )
        {
          IUnknown_SetCookie(v11, v13);
          IUnknown_SetCookie(v12, v14);
          ResultShape = (*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v19[0] + 24))(
                          *(_DWORD *)(*(_DWORD *)v19[0] + 24),
                          v19[0],
                          a6);
          if ( ResultShape >= 0 )
          {
            v9 = v19[0];
            *a5 = v19[0];
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
          }
        }
        SafeRelease<IFolderFilter>((int *)&v15);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v19);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  return ResultShape;
}
