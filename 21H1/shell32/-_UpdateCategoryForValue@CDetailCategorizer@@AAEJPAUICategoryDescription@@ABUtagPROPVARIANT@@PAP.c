/*
 * XREFs of ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C
 * Callers:
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z @ 0x69A444E0 (-SHCombineMultipleConditions@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IABU_GUID@@PAPAX@Z.c)
 *     ?SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGABU_GUID@@PAPAX@Z @ 0x69A561D0 (-SHCreateLeafCondition@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBGA.c)
 *     ?ICategoryDescription_SetFilterCondition@@YGJPAUICategoryDescription@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A81AB2 (-ICategoryDescription_SetFilterCondition@@YGJPAUICategoryDescription@@ABU_tagpropertykey@@PAUIFi.c)
 *     ?IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z @ 0x69A81B81 (-IFilterCondition_SetCondition@@YGJPAUIFilterCondition@@PAUICondition@@PAPAU1@@Z.c)
 *     ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344 (-_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z.c)
 */

HRESULT __thiscall CDetailCategorizer::_UpdateCategoryForValue(
        CDetailCategorizer *this,
        struct ICategoryDescription *a2,
        struct tagPROPVARIANT *a3,
        struct ICategoryDescription **a4)
{
  HRESULT v4; // edi
  struct _tagpropertykey *v5; // esi
  void *v6; // ebx
  struct ICondition *v8; // [esp+0h] [ebp-34h]
  struct IFilterCondition *v9; // [esp+0h] [ebp-34h]
  struct IFilterCondition **v10; // [esp+4h] [ebp-30h]
  struct ICategoryDescription **v11; // [esp+4h] [ebp-30h]
  void *v12; // [esp+18h] [ebp-1Ch] BYREF
  void *v13; // [esp+1Ch] [ebp-18h] BYREF
  void *v14; // [esp+20h] [ebp-14h] BYREF
  void *v15; // [esp+24h] [ebp-10h] BYREF
  struct ICondition *v16; // [esp+28h] [ebp-Ch] BYREF
  struct ICategoryDescription *v17; // [esp+2Ch] [ebp-8h] BYREF

  v13 = this;
  *a4 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct ICategoryDescription *, void **))(*(_DWORD *)a2 + 20))(
         *(_DWORD *)(*(_DWORD *)a2 + 20),
         a2,
         &v14);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v14 + 44))(
           *(_DWORD *)(*(_DWORD *)v14 + 44),
           v14,
           &v15);
    if ( v4 >= 0 )
    {
      if ( _DoesConditionContainValue((_DWORD **)v15, a3) )
      {
        v4 = 1;
      }
      else
      {
        v5 = (struct _tagpropertykey *)((char *)v13 + 12);
        v4 = SHCreateLeafCondition(
               (const struct _tagpropertykey *)((char *)v13 + 12),
               COP_EQUAL,
               a3,
               &pszSubIdList,
               &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v13);
        if ( v4 >= 0 )
        {
          v16 = (struct ICondition *)v15;
          v17 = (struct ICategoryDescription *)v13;
          v4 = SHCombineMultipleConditions(CT_OR_CONDITION, &v16, 2u, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v12);
          if ( v4 >= 0 )
          {
            v6 = v12;
            v4 = IFilterCondition_SetCondition((_DWORD **)v12, (int)v14, (void **)&v17, v8, v10);
            if ( v4 >= 0 )
            {
              v4 = ICategoryDescription_SetFilterCondition(v5, (int)a2, v17, (struct _tagpropertykey *)a4, v9, v11);
              (*(void (__thiscall **)(_DWORD, struct ICategoryDescription *))(*(_DWORD *)v17 + 8))(
                *(_DWORD *)(*(_DWORD *)v17 + 8),
                v17);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return v4;
}
