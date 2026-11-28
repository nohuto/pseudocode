/*
 * XREFs of ?_SimpleOpCompareValues@@YAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18030847C
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPEAUIPropertyInfoProvider@@HPEAUIPropertyChangeArray@@W4BITSSET@@PEAGKPEAH7@Z @ 0x1802FE860 (-FilterConditionCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z @ 0x18030840C (-_SimpleOpCompareResult@@YAJHW4tagCONDITION_OPERATION@@HPEAH@Z.c)
 */

__int64 __fastcall _SimpleOpCompareValues(
        PROPVARIANT *propvar2,
        PROPVARIANT *propvar1,
        enum tagCONDITION_OPERATION a3,
        int a4,
        int *a5)
{
  VARTYPE vt; // cx
  unsigned int v7; // ebx
  PROPVARIANT *v10; // rdi
  HRESULT v11; // eax
  PROPVARIANT *p_ppropvarDest; // r8
  int v13; // eax
  PROPVARIANT ppropvarDest; // [rsp+20h] [rbp-38h] BYREF

  vt = propvar1->vt;
  v7 = 0;
  v10 = propvar1;
  *a5 = 0;
  if ( propvar2->vt == vt || propvar2->vt && vt )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    if ( propvar2->vt != vt && propvar2->vt != 1 && vt != 1 )
    {
      if ( PropVariantChangeType(&ppropvarDest, propvar1, 0, propvar2->vt) < 0 )
      {
        v11 = PropVariantChangeType(&ppropvarDest, propvar2, 0, v10->vt);
        p_ppropvarDest = &ppropvarDest;
        if ( v11 < 0 )
          p_ppropvarDest = propvar2;
        propvar2 = p_ppropvarDest;
      }
      else
      {
        v10 = &ppropvarDest;
      }
    }
    v13 = PropVariantCompareEx(v10, propvar2, PVCU_DEFAULT, 0);
    v7 = _SimpleOpCompareResult(v13, a3, a4, a5);
    PropVariantClear(&ppropvarDest);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != COP_EQUAL )
        return v7;
      goto LABEL_8;
    }
    if ( a3 == COP_NOTEQUAL )
LABEL_8:
      *a5 = 1;
  }
  return v7;
}
