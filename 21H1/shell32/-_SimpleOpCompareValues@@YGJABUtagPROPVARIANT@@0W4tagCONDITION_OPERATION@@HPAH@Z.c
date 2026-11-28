/*
 * XREFs of ?_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62FF9
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A62F8F (-_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z.c)
 */

int __userpurge _SimpleOpCompareValues@<eax>(
        PROPVARIANT *a1@<edx>,
        const PROPVARIANT *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        int *a5,
        int a6,
        int *a7)
{
  PROPVARIANT *v7; // ebx
  int v8; // esi
  VARTYPE vt; // cx
  VARTYPE v10; // dx
  PROPVARIANT *p_ppropvarDest; // edi
  int v12; // eax
  int v14; // [esp+0h] [ebp-34h]
  int *v15; // [esp+4h] [ebp-30h]
  PROPVARIANT ppropvarDest; // [esp+18h] [ebp-1Ch] BYREF

  v7 = a1;
  v8 = 0;
  *a5 = 0;
  vt = a2->vt;
  v10 = a1->vt;
  if ( vt == v10 || vt && v10 )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    if ( vt == v10 || vt == 1 || v10 == 1 )
    {
      p_ppropvarDest = (PROPVARIANT *)a2;
    }
    else
    {
      p_ppropvarDest = (PROPVARIANT *)a2;
      if ( PropVariantChangeType(&ppropvarDest, v7, 0, vt) < 0 )
      {
        if ( PropVariantChangeType(&ppropvarDest, a2, 0, v7->vt) >= 0 )
          p_ppropvarDest = &ppropvarDest;
      }
      else
      {
        v7 = &ppropvarDest;
      }
    }
    v12 = PropVariantCompareEx(v7, p_ppropvarDest, PVCU_DEFAULT, 0);
    v8 = _SimpleOpCompareResult((int)a3, v12, (int)a4, a5, v14, v15);
    PropVariantClear(&ppropvarDest);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != (const struct tagPROPVARIANT *)1 )
        return v8;
      goto LABEL_8;
    }
    if ( a3 == (const struct tagPROPVARIANT *)2 )
LABEL_8:
      *a5 = 1;
  }
  return v8;
}
