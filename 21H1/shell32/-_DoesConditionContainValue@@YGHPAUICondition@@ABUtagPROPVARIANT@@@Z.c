/*
 * XREFs of ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344
 * Callers:
 *     ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344 (-_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAPAU2@@Z @ 0x69A8499C (-_UpdateCategoryForValue@CDetailCategorizer@@AAEJPAUICategoryDescription@@ABUtagPROPVARIANT@@PAP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ??$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z @ 0x69A5C1F6 (--$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z.c)
 *     ?_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z @ 0x69A84344 (-_DoesConditionContainValue@@YGHPAUICondition@@ABUtagPROPVARIANT@@@Z.c)
 */

int __fastcall _DoesConditionContainValue(_DWORD **a1, PROPVARIANT *a2)
{
  int DoesConditionContainValue; // edi
  struct ICondition *v5; // [esp+0h] [ebp-30h]
  struct tagPROPVARIANT *v6; // [esp+4h] [ebp-2Ch]
  void *v7; // [esp+10h] [ebp-20h] BYREF
  PROPVARIANT *propvar2; // [esp+14h] [ebp-1Ch] BYREF
  struct _tagpropertykey propvar1; // [esp+18h] [ebp-18h] BYREF

  propvar2 = a2;
  DoesConditionContainValue = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, DWORD *))(*a1)[8])((*a1)[8], a1, &propvar1.pid) >= 0
    && (propvar1.pid & 0x80000000) == 0 )
  {
    if ( (int)propvar1.pid <= 2 )
    {
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))(*a1)[9])(
             (*a1)[9],
             a1,
             &_GUID_00000100_0000_0000_c000_000000000046,
             &v7) >= 0 )
      {
        do
        {
          if ( NextObject<ICondition>(v7, &propvar2) )
            break;
          DoesConditionContainValue = _DoesConditionContainValue(v5, v6);
          (*(void (__thiscall **)(_DWORD, PROPVARIANT *))(*(_DWORD *)&propvar2->vt + 8))(
            *(_DWORD *)(*(_DWORD *)&propvar2->vt + 8),
            propvar2);
        }
        while ( !DoesConditionContainValue );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
    else if ( propvar1.pid == 3 && SHGetComparisonInfo(0, a1, 0, &propvar1, (enum tagCONDITION_OPERATION *)v5, v6) >= 0 )
    {
      DoesConditionContainValue = PropVariantCompareEx((const PROPVARIANT *const)&propvar1, propvar2, PVCU_DEFAULT, 0) == 0;
      PropVariantClear((PROPVARIANT *)&propvar1);
    }
  }
  return DoesConditionContainValue;
}
