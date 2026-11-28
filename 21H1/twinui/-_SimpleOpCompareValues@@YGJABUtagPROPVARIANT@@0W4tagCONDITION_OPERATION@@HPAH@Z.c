/*
 * XREFs of ?_SimpleOpCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x10311D53
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 * Callees:
 *     ?_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z @ 0x10311CE9 (-_SimpleOpCompareResult@@YGJHW4tagCONDITION_OPERATION@@HPAH@Z.c)
 */

int __userpurge _SimpleOpCompareValues@<eax>(
        PROPVARIANT *a1@<edx>,
        PROPVARIANT *a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        const struct tagPROPVARIANT *a4,
        int *a5,
        int a6,
        int *a7)
{
  int v9; // esi
  VARTYPE vt; // dx
  VARTYPE v11; // cx
  HRESULT v12; // eax
  PROPVARIANT *p_ppropvarDest; // edi
  int v14; // eax
  int v16; // [esp+0h] [ebp-2Ch]
  int *v17; // [esp+4h] [ebp-28h]
  PROPVARIANT ppropvarDest; // [esp+10h] [ebp-1Ch] BYREF
  PROPVARIANT *propvarSrc; // [esp+24h] [ebp-8h]

  v9 = 0;
  vt = a2->vt;
  v11 = a1->vt;
  propvarSrc = a2;
  *a5 = 0;
  if ( vt == v11 || vt && v11 )
  {
    memset(&ppropvarDest, 0, sizeof(ppropvarDest));
    if ( vt == v11 || vt == 1 || v11 == 1 )
    {
      p_ppropvarDest = propvarSrc;
    }
    else
    {
      v12 = PropVariantChangeType(&ppropvarDest, a1, 0, vt);
      p_ppropvarDest = propvarSrc;
      if ( v12 < 0 )
      {
        if ( PropVariantChangeType(&ppropvarDest, propvarSrc, 0, a1->vt) >= 0 )
          p_ppropvarDest = &ppropvarDest;
      }
      else
      {
        a1 = &ppropvarDest;
      }
    }
    v14 = PropVariantCompareEx(a1, p_ppropvarDest, PVCU_DEFAULT, 0);
    v9 = _SimpleOpCompareResult((int)a3, v14, (int)a4, a5, v16, v17);
    PropVariantClear(&ppropvarDest);
  }
  else
  {
    if ( a4 )
    {
      if ( a3 != (const struct tagPROPVARIANT *)1 )
        return v9;
      goto LABEL_8;
    }
    if ( a3 == (const struct tagPROPVARIANT *)2 )
LABEL_8:
      *a5 = 1;
  }
  return v9;
}
