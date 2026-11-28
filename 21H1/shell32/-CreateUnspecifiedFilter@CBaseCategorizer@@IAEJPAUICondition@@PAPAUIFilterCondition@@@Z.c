/*
 * XREFs of ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C
 * Callers:
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A822E0 (-OnGetCategoryDescription@CBaseCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82880 (-OnGetFilterCondition@CRatingsCategorizer@@MAEJKPAPAUIFilterCondition@@@Z.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AAEJPAUIPropertyEnumTypeList@@PAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x69A84442 (-_EnumTypeList@CTypeListCategorizer@@AAEJPAUIPropertyEnumTypeList@@PAV-$CDSA@UtagENUMTYPE_MERGEI.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPAUParserForResID@@PAH@Z @ 0x698C2458 (-AppendPtr@-$CDPA_Base@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QAEJPA.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 *     ?_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A84227 (-_CreateAndAddConditionToArray@CBaseCategorizer@@AAEJPBUtagPROPVARIANT@@PAV-$CDPA@UICondition@@V.c)
 */

int __thiscall CBaseCategorizer::CreateUnspecifiedFilter(
        CBaseCategorizer *this,
        struct ICondition *a2,
        struct IFilterCondition **a3)
{
  HDPA v3; // esi
  int appended; // ebx
  int v5; // eax
  struct _DPA *v6; // edi
  int v7; // ecx
  char *v8; // eax
  struct _DSA *v9; // ecx
  int v10; // edx
  PVOID ItemPtr; // eax
  unsigned int v12; // eax
  void *v13; // ebx
  int Instance; // [esp+14h] [ebp-FCh]
  HDPA hdpa; // [esp+1Ch] [ebp-F4h] BYREF
  void *p; // [esp+20h] [ebp-F0h] BYREF
  _WORD v19[8]; // [esp+24h] [ebp-ECh] BYREF
  WCHAR Buffer[108]; // [esp+34h] [ebp-DCh] BYREF
  int v21; // [esp+10Ch] [ebp-4h]

  v3 = 0;
  appended = -2147024882;
  p = a2;
  *a3 = 0;
  hdpa = 0;
  v21 = 0;
  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(&hdpa, 8) )
  {
    v3 = hdpa;
LABEL_23:
    if ( v3 )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpa);
    return appended;
  }
  memset(v19, 0, sizeof(v19));
  v5 = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
  v6 = hdpa;
  appended = v5;
  if ( v5 >= 0 )
  {
    v19[0] = 1;
    appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
    if ( appended >= 0 )
    {
      v19[0] = 8;
      appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, v19, &hdpa);
      if ( appended >= 0 )
      {
        if ( p )
        {
          appended = CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::AppendPtr(&hdpa, p, v7);
          if ( appended >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
        }
      }
      p = 0;
      v8 = 0;
      if ( appended >= 0 )
      {
        do
        {
          v9 = (struct _DSA *)*((_DWORD *)this + 23);
          if ( v9 )
            v10 = *(_DWORD *)v9;
          else
            v10 = 0;
          if ( (int)v8 >= v10 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v9, (int)v8);
          appended = CBaseCategorizer::_CreateAndAddConditionToArray(this, ItemPtr, &hdpa);
          v8 = (char *)p + 1;
          p = (char *)p + 1;
        }
        while ( appended >= 0 );
        v6 = hdpa;
        if ( appended >= 0 )
        {
          v12 = hdpa ? *(_DWORD *)hdpa : 0;
          appended = SHCombineMultipleConditions(
                       CT_OR_CONDITION,
                       *((struct ICondition ***)hdpa + 1),
                       v12,
                       &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &p);
          if ( appended >= 0 )
          {
            LoadStringW(*((HINSTANCE *)this + 25), *((_DWORD *)this + 27), Buffer, 100);
            v13 = p;
            Instance = CFilterCondition::s_CreateInstance(
                         Buffer,
                         0,
                         (char *)this + 12,
                         0,
                         (_DWORD **)p,
                         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         (void **)a3);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
            appended = Instance;
          }
        }
      }
    }
  }
  if ( v6 )
  {
    DPA_DestroyCallback(
      v6,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    hdpa = 0;
    goto LABEL_23;
  }
  return appended;
}
