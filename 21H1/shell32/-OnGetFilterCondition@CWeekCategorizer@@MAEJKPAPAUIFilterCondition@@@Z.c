/*
 * XREFs of ?OnGetFilterCondition@CWeekCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82BF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 *     ?_GetFilterName@CWeekCategorizer@@IAEJKPAGK@Z @ 0x69A8476E (-_GetFilterName@CWeekCategorizer@@IAEJKPAGK@Z.c)
 */

HRESULT __thiscall CWeekCategorizer::OnGetFilterCondition(
        CWeekCategorizer *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  enum tagCONDITION_OPERATION v3; // ecx
  HRESULT FilterName; // esi
  const unsigned __int16 *v6; // [esp+0h] [ebp-820h]
  struct IFilterCondition **v7; // [esp+4h] [ebp-81Ch]
  struct _tagpropertykey pvar[103]; // [esp+Ch] [ebp-814h] BYREF

  *(_DWORD *)&a3->vt = 0;
  FilterName = CWeekCategorizer::_GetFilterName(this, a2, (unsigned __int16 *)&pvar[0].pid, (unsigned int)this);
  if ( FilterName >= 0 )
  {
    LOWORD(pvar[0].fmtid.Data1) = 19;
    *(_DWORD *)pvar[0].fmtid.Data4 = a2;
    FilterName = CreateFilterConditionValueEx(
                   (const OLECHAR *)&pvar[0].pid,
                   (const unsigned __int16 *)&PKEY_Week,
                   (const unsigned __int16 *)1,
                   pvar,
                   v3,
                   a3,
                   v6,
                   v7);
    PropVariantClear((PROPVARIANT *)pvar);
  }
  return FilterName;
}
