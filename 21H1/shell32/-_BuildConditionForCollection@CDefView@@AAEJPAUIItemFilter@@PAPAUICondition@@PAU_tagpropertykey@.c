/*
 * XREFs of ?_BuildConditionForCollection@CDefView@@AAEJPAUIItemFilter@@PAPAUICondition@@PAU_tagpropertykey@@@Z @ 0x699269AA
 * Callers:
 *     ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C (-_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ?_AddConditionToDPA@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PAUIFilterCondition@@@Z @ 0x698F6CCD (-_AddConditionToDPA@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UIConditio.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?HasFilter@CItemStoreFilter@@UAGJHPAH@Z @ 0x6992B0D0 (-HasFilter@CItemStoreFilter@@UAGJHPAH@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateEnumerationFlags@CDefView@@AAEXXZ @ 0x69986726 (-_UpdateEnumerationFlags@CDefView@@AAEXXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67 (-_AddEnumFlagsCondition@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICond.c)
 */

int __thiscall CDefView::_BuildConditionForCollection(
        CDefView *this,
        struct IItemFilter *a2,
        struct ICondition **a3,
        struct _tagpropertykey *a4)
{
  HDPA v4; // esi
  CItemStoreFilter *v5; // edi
  int v6; // ebx
  int (*v7)(CItemStoreFilter *__hidden, int, int *); // eax
  void *v8; // edx
  int v9; // ecx
  int (*v10)(CItemStoreFilter *__hidden, int, int *); // eax
  void *v11; // edx
  int v12; // ecx
  int (*v13)(CItemStoreFilter *__hidden, int, int *); // eax
  void *v14; // edx
  int v15; // ecx
  int (*v16)(CItemStoreFilter *__hidden, int, int *); // eax
  unsigned int v17; // edx
  void *v18; // edx
  int v19; // ecx
  struct _DPA *v20; // edi
  unsigned int v21; // ecx
  int v22; // eax
  _DWORD **Ptr; // eax
  uintptr_t v25; // [esp-8h] [ebp-44h]
  uintptr_t v26; // [esp-8h] [ebp-44h]
  uintptr_t v27; // [esp-8h] [ebp-44h]
  uintptr_t v28; // [esp-8h] [ebp-44h]
  INT_PTR v29; // [esp-4h] [ebp-40h]
  int v31; // [esp+18h] [ebp-24h]
  HDPA hdpa; // [esp+1Ch] [ebp-20h] BYREF
  CItemStoreFilter *v33; // [esp+20h] [ebp-1Ch] BYREF
  unsigned int v34; // [esp+24h] [ebp-18h] BYREF
  void *v35[5]; // [esp+28h] [ebp-14h] BYREF

  v33 = a2;
  *a3 = 0;
  qmemcpy(a4, &PKEY_Null, sizeof(struct _tagpropertykey));
  v4 = 0;
  v34 = (unsigned int)a4;
  hdpa = 0;
  v35[4] = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, 5) )
  {
    v4 = hdpa;
    v6 = -2147024882;
    goto LABEL_53;
  }
  v5 = v33;
  v6 = 0;
  v7 = *(int (**)(CItemStoreFilter *__hidden, int, int *))(*(_DWORD *)v33 + 12);
  if ( v7 == CItemStoreFilter::HasFilter )
    CItemStoreFilter::HasFilter(v33, 2, (int *)v35);
  else
    ((void (__thiscall *)(int (*)(CItemStoreFilter *__hidden, int, int *), CItemStoreFilter *, int, void **))v7)(
      v7,
      v33,
      2,
      v35);
  if ( v35[0] )
  {
    v6 = (*(int (__thiscall **)(_DWORD, CItemStoreFilter *, int, void **))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v33,
           2,
           v35);
    if ( v6 < 0 )
      goto LABEL_49;
    *((void **)&v25 + 1) = v35[0];
    LODWORD(v25) = &hdpa;
    v6 = CDefView::_AddConditionToDPA(v9, v8, v25);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 8))(*(_DWORD *)(*(_DWORD *)v35[0] + 8), v35[0]);
    if ( v6 < 0 )
      goto LABEL_49;
    v5 = v33;
  }
  v10 = *(int (**)(CItemStoreFilter *__hidden, int, int *))(*(_DWORD *)v5 + 12);
  if ( v10 == CItemStoreFilter::HasFilter )
    CItemStoreFilter::HasFilter(v5, 4, (int *)v35);
  else
    ((void (__thiscall *)(int (*)(CItemStoreFilter *__hidden, int, int *), CItemStoreFilter *, int, void **))v10)(
      v10,
      v5,
      4,
      v35);
  if ( v35[0] )
  {
    v6 = (*(int (__thiscall **)(_DWORD, CItemStoreFilter *, void **))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v33,
           v35);
    if ( v6 < 0 )
      goto LABEL_49;
    *((void **)&v26 + 1) = v35[0];
    LODWORD(v26) = &hdpa;
    v6 = CDefView::_AddConditionToDPA(v12, v11, v26);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 8))(*(_DWORD *)(*(_DWORD *)v35[0] + 8), v35[0]);
    v5 = v33;
  }
  if ( v6 >= 0 )
  {
    v13 = *(int (**)(CItemStoreFilter *__hidden, int, int *))(*(_DWORD *)v5 + 12);
    if ( v13 == CItemStoreFilter::HasFilter )
      CItemStoreFilter::HasFilter(v5, 8, (int *)v35);
    else
      ((void (__thiscall *)(int (*)(CItemStoreFilter *__hidden, int, int *), CItemStoreFilter *, int, void **))v13)(
        v13,
        v5,
        8,
        v35);
    if ( v35[0] )
    {
      v6 = (*(int (__thiscall **)(_DWORD, CItemStoreFilter *, unsigned int, void **))(*(_DWORD *)v5 + 28))(
             *(_DWORD *)(*(_DWORD *)v5 + 28),
             v33,
             v34,
             v35);
      if ( v6 < 0 )
        goto LABEL_49;
      if ( v35[0] )
      {
        *((void **)&v27 + 1) = v35[0];
        LODWORD(v27) = &hdpa;
        v6 = CDefView::_AddConditionToDPA(v15, v14, v27);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 8))(*(_DWORD *)(*(_DWORD *)v35[0] + 8), v35[0]);
      }
      v5 = v33;
    }
    if ( v6 >= 0 )
    {
      v16 = *(int (**)(CItemStoreFilter *__hidden, int, int *))(*(_DWORD *)v5 + 12);
      v34 = (unsigned int)v16;
      if ( v16 == CItemStoreFilter::HasFilter )
        CItemStoreFilter::HasFilter(v5, 1, (int *)v35);
      else
        ((void (__thiscall *)(int (*)(CItemStoreFilter *__hidden, int, int *), CItemStoreFilter *, int, void **))v34)(
          v16,
          v5,
          1,
          v35);
      if ( v35[0] )
      {
        v6 = (*(int (__thiscall **)(_DWORD, CItemStoreFilter *, void **))(*(_DWORD *)v5 + 32))(
               *(_DWORD *)(*(_DWORD *)v5 + 32),
               v33,
               v35);
        if ( v6 < 0 )
          goto LABEL_49;
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v35[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v35[0] + 12),
               v35[0],
               &v34);
        if ( v6 >= 0 )
        {
          v17 = 0;
          v31 = 0;
          do
          {
            if ( v17 >= v34 )
              break;
            v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, CItemStoreFilter **))(*(_DWORD *)v35[0]
                                                                                                  + 16))(
                   *(_DWORD *)(*(_DWORD *)v35[0] + 16),
                   v35[0],
                   v17,
                   &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                   &v33);
            if ( v6 >= 0 )
            {
              HIDWORD(v28) = v33;
              LODWORD(v28) = &hdpa;
              v6 = CDefView::_AddConditionToDPA(v19, v18, v28);
              (*(void (__thiscall **)(_DWORD, CItemStoreFilter *))(*(_DWORD *)v33 + 8))(
                *(_DWORD *)(*(_DWORD *)v33 + 8),
                v33);
            }
            v17 = ++v31;
          }
          while ( v6 >= 0 );
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 8))(*(_DWORD *)(*(_DWORD *)v35[0] + 8), v35[0]);
      }
      if ( v6 >= 0 )
      {
        if ( *((_DWORD *)this + 219) )
        {
          CDefView::_UpdateEnumerationFlags(this);
          v6 = CDefView::_AddEnumFlagsCondition(this, (int)&hdpa);
        }
        if ( v6 >= 0 )
        {
          v20 = hdpa;
          if ( hdpa )
            v21 = *(_DWORD *)hdpa;
          else
            v21 = 0;
          if ( v21 )
          {
            if ( v21 == 1 )
            {
              LODWORD(v29) = 0;
              Ptr = (_DWORD **)g_pfn_DPA_GetPtr(hdpa, v29);
              v22 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct ICondition **))**Ptr)(
                      **Ptr,
                      Ptr,
                      &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      a3);
            }
            else
            {
              v22 = SHCombineMultipleConditions(
                      CT_AND_CONDITION,
                      *((struct ICondition ***)hdpa + 1),
                      v21,
                      &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                      (void **)a3);
            }
            v6 = v22;
          }
          goto LABEL_50;
        }
      }
    }
  }
LABEL_49:
  v20 = hdpa;
LABEL_50:
  if ( !v20 )
    return v6;
  DPA_DestroyCallback(
    v20,
    CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
    0);
  hdpa = 0;
LABEL_53:
  if ( v4 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
  return v6;
}
