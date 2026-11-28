/*
 * XREFs of ?OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ @ 0x69A82150
 * Callers:
 *     _CTypeListCategorizer_CreateInstance@24 @ 0x69A8532F (_CTypeListCategorizer_CreateInstance@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IAEJPAUIFilterCondition@@@Z @ 0x69A8077E (-AppendFilterCondition@CFilterConditionCategorizer@@IAEJPAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AAEJPAUIPropertyEnumTypeList@@PAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x69A84442 (-_EnumTypeList@CTypeListCategorizer@@AAEJPAUIPropertyEnumTypeList@@PAV-$CDSA@UtagENUMTYPE_MERGEI.c)
 *     ?_MergeDuplicates@CTypeListCategorizer@@AAEJPAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x69A847E8 (-_MergeDuplicates@CTypeListCategorizer@@AAEJPAV-$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP.c)
 */

HRESULT __usercall CTypeListCategorizer::OnCreateStaticCategories@<eax>(CTypeListCategorizer *this@<ecx>, int a2@<esi>)
{
  HRESULT v3; // edi
  int v4; // esi
  int (__thiscall *v5)(_DWORD, void *, LCID, int, _DWORD, GUID *, void **); // edi
  LCID UserDefaultLCID; // eax
  int v7; // eax
  struct _DSA *v8; // esi
  int v9; // ecx
  char *v10; // eax
  struct IFilterCondition **ItemPtr; // eax
  int appended; // eax
  int v14; // [esp+8h] [ebp-18h]
  HDSA hdsa; // [esp+Ch] [ebp-14h] BYREF
  void *v16; // [esp+10h] [ebp-10h] BYREF
  void *ppv; // [esp+14h] [ebp-Ch] BYREF
  void *v18; // [esp+18h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    DPA_DestroyCallback(
      *((HDPA *)this + 28),
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *((_DWORD *)this + 28) = 0;
  }
  v3 = PSGetPropertyDescription(
         (const PROPERTYKEY *const)((char *)this + 12),
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, char *, int))(*(_DWORD *)ppv + 52))(
      *(_DWORD *)(*(_DWORD *)ppv + 52),
      ppv,
      (char *)this + 116,
      a2);
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
           &v18);
    if ( v3 >= 0 )
    {
      v4 = *((_DWORD *)this + 30);
      v5 = *(int (__thiscall **)(_DWORD, void *, LCID, int, _DWORD, GUID *, void **))(*(_DWORD *)v18 + 16);
      UserDefaultLCID = GetUserDefaultLCID();
      v3 = v5(v5, v18, UserDefaultLCID, v4, 0, &_GUID_a99400f4_3d84_4557_94ba_1242fb2cc9a6, &v16);
      if ( v3 >= 0 )
      {
        hdsa = 0;
        v3 = CTypeListCategorizer::_EnumTypeList(this, v16, (int)&hdsa);
        if ( v3 >= 0 )
        {
          v7 = CTypeListCategorizer::_MergeDuplicates(this, &hdsa, *((_DWORD *)this + 26) != 1);
          v8 = hdsa;
          v3 = v7;
          if ( v7 >= 0 )
          {
            if ( hdsa )
              v9 = *(_DWORD *)hdsa;
            else
              v9 = 0;
            v10 = 0;
            v14 = v9;
            hdsa = 0;
            do
            {
              if ( (int)v10 >= v9 )
                break;
              ItemPtr = (struct IFilterCondition **)g_pfn_DSA_GetItemPtr(v8, (int)v10);
              appended = CFilterConditionCategorizer::AppendFilterCondition((HDPA *)this, ItemPtr[1]);
              v9 = v14;
              v3 = appended;
              v10 = (char *)hdsa + 1;
              hdsa = (HDSA)((char *)hdsa + 1);
            }
            while ( v3 >= 0 );
          }
          if ( v8 )
            DSA_DestroyCallback(v8, DSA_ClearENUMTYPE_MERGEITEM, 0);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
