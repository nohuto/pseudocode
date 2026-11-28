/*
 * XREFs of ?_EnumTypeList@CTypeListCategorizer@@AAEJPAUIPropertyEnumTypeList@@PAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x69A84442
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ @ 0x69A82150 (-OnCreateStaticCategories@CTypeListCategorizer@@MAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z @ 0x69A80C7C (-CreateUnspecifiedFilter@CBaseCategorizer@@IAEJPAUICondition@@PAPAUIFilterCondition@@@Z.c)
 */

int __thiscall CTypeListCategorizer::_EnumTypeList(CBaseCategorizer *this, void *a2, HDSA *a3)
{
  HDSA v4; // eax
  int UnspecifiedFilter; // esi
  int v6; // ecx
  void *v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  int v10; // ecx
  void *v11; // eax
  void *pitem; // [esp+10h] [ebp-20h] BYREF
  struct IFilterCondition *v14[2]; // [esp+14h] [ebp-1Ch] BYREF
  void *v15; // [esp+1Ch] [ebp-14h] BYREF
  void *v16[2]; // [esp+20h] [ebp-10h] BYREF
  int cItemGrow; // [esp+28h] [ebp-8h] BYREF

  if ( (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &cItemGrow) < 0
    || !cItemGrow )
  {
    return -2147467259;
  }
  v4 = DSA_Create(12, cItemGrow);
  *a3 = v4;
  if ( !v4 )
    return -2147024882;
  UnspecifiedFilter = CBaseCategorizer::CreateUnspecifiedFilter(this, 0, v14);
  if ( UnspecifiedFilter >= 0 )
  {
    v14[1] = (struct IFilterCondition *)-10;
    UnspecifiedFilter = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, _DWORD, void **))(*(_DWORD *)v14[0]
                                                                                                  + 32))(
                          *(_DWORD *)(*(_DWORD *)v14[0] + 32),
                          v14[0],
                          0,
                          &pitem);
    if ( UnspecifiedFilter >= 0 )
    {
      UnspecifiedFilter = CDSA_Base<_tagpropertykey>::AppendItem(a3, &pitem, v6);
      if ( UnspecifiedFilter < 0 )
      {
        v7 = pitem;
      }
      else
      {
        v14[0] = 0;
        v7 = 0;
        pitem = 0;
      }
      CoTaskMemFree(v7);
      SafeRelease<IFolderFilter>((int *)v14);
    }
  }
  v8 = 0;
  if ( UnspecifiedFilter < 0 )
    goto LABEL_28;
  do
  {
    if ( v8 >= cItemGrow )
      break;
    v9 = v8 + 1;
    v15 = 0;
    v16[0] = 0;
    v16[1] = (void *)(v8 + 1);
    UnspecifiedFilter = (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)a2 + 20))(
                          *(_DWORD *)(*(_DWORD *)a2 + 20),
                          a2,
                          v8,
                          &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                          v16);
    if ( UnspecifiedFilter >= 0 )
    {
      UnspecifiedFilter = (*(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v16[0] + 32))(
                            *(_DWORD *)(*(_DWORD *)v16[0] + 32),
                            v16[0],
                            0,
                            &v15);
      if ( UnspecifiedFilter >= 0 )
      {
        UnspecifiedFilter = CDSA_Base<_tagpropertykey>::AppendItem(a3, &v15, v10);
        if ( UnspecifiedFilter < 0 )
        {
          v11 = v15;
        }
        else
        {
          v16[0] = 0;
          v11 = 0;
          v15 = 0;
        }
        CoTaskMemFree(v11);
      }
      SafeRelease<IFolderFilter>((int *)v16);
    }
    v8 = v9;
  }
  while ( UnspecifiedFilter >= 0 );
  if ( UnspecifiedFilter < 0 )
  {
LABEL_28:
    if ( *a3 )
    {
      DSA_DestroyCallback(*a3, DSA_ClearENUMTYPE_MERGEITEM, 0);
      *a3 = 0;
    }
  }
  return UnspecifiedFilter;
}
