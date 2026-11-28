/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103121A0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x10309096 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x1030D4C5 (-IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x10310C8A (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     _GetLocaleFromCondition@8 @ 0x103D7408 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        PROPVARIANT *propvar,
        struct _tagpropertykey *a4,
        const struct tagPROPVARIANT *a5,
        struct ICondition *a6,
        struct tagPROPVARIANT *a7,
        int *a8,
        int *a9)
{
  int v10; // edi
  DWORD Data1; // edi
  struct IConditionVtbl *lpVtbl; // eax
  const struct tagPROPVARIANT *v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  enum tagCONDITION_OPERATION v19; // [esp+0h] [ebp-40h]
  const struct _GUID *v20; // [esp+0h] [ebp-40h]
  enum BITSSET *v21; // [esp+4h] [ebp-3Ch]
  void **v22; // [esp+4h] [ebp-3Ch]
  PROPVARIANT pvar; // [esp+10h] [ebp-30h] BYREF
  int v24; // [esp+24h] [ebp-1Ch] BYREF
  struct _tagpropertykey ppv; // [esp+28h] [ebp-18h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-4h] BYREF

  v10 = IsConditionBitwiseOperation((int)a5, (int)a6, (struct ICondition *)&ppv.fmtid.Data4[4], v19, v21);
  if ( v10 >= 0 )
  {
    if ( GetLocaleFromCondition(a6, &ppv) >= 0 )
      Data1 = ppv.fmtid.Data1;
    else
      Data1 = CConditionEvaluator::_GetInputLocale(this);
    lpVtbl = a6->lpVtbl;
    ppv.pid = Data1;
    ((void (__thiscall *)(HRESULT (__stdcall *)(ICondition *, LPWSTR *), struct ICondition *, LPVOID *))lpVtbl->GetValueType)(
      lpVtbl->GetValueType,
      a6,
      &pv);
    if ( !PropVariantGetElementCount(propvar) )
    {
      memset(&pvar, 0, sizeof(pvar));
      v14 = CConditionEvaluator::FilterConditionCompareValues(
              a2,
              &pvar,
              a4,
              a5,
              *((_DWORD *)this + 3),
              *((_DWORD *)this + 4),
              *((struct IPropertyInfoProvider **)this + 5),
              a7,
              *((_DWORD *)this + 7),
              *(int *)&ppv.fmtid.Data4[4],
              (const WCHAR *)pv,
              ppv.pid,
              a8,
              a9);
LABEL_9:
      v10 = v14;
LABEL_24:
      CoTaskMemFree(pv);
      return v10;
    }
    if ( (propvar->vt & 0x3000) == 0 )
    {
      v14 = CConditionEvaluator::FilterConditionCompareValues(
              a2,
              propvar,
              a4,
              a5,
              *((_DWORD *)this + 3),
              *((_DWORD *)this + 4),
              *((struct IPropertyInfoProvider **)this + 5),
              a7,
              *((_DWORD *)this + 7),
              *(int *)&ppv.fmtid.Data4[4],
              (const WCHAR *)pv,
              Data1,
              a8,
              a9);
      goto LABEL_9;
    }
    v10 = CMultipleValues_CreateInstance(a4, propvar, v13, &ppv, v20, v22);
    if ( v10 < 0 )
      goto LABEL_24;
    v10 = (*(int (__thiscall **)(_DWORD, unsigned int, int *))(*(_DWORD *)ppv.fmtid.Data1 + 48))(
            *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 48),
            ppv.fmtid.Data1,
            &v24);
    if ( v10 < 0 )
    {
LABEL_23:
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)ppv.fmtid.Data1 + 8))(
        *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 8),
        ppv.fmtid.Data1);
      goto LABEL_24;
    }
    v15 = 0;
    v16 = 0;
    *(_DWORD *)&ppv.fmtid.Data2 = 0;
    *(_DWORD *)ppv.fmtid.Data4 = 0;
    while ( 1 )
    {
      if ( v15 || v16 >= v24 )
        goto LABEL_23;
      v10 = (*(int (__thiscall **)(_DWORD, unsigned int, int, PROPVARIANT *))(*(_DWORD *)ppv.fmtid.Data1 + 44))(
              *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 44),
              ppv.fmtid.Data1,
              v16,
              &pvar);
      if ( v10 >= 0 )
        break;
LABEL_22:
      v15 = *(_DWORD *)&ppv.fmtid.Data2;
      v16 = ++*(_DWORD *)ppv.fmtid.Data4;
      if ( v10 < 0 )
        goto LABEL_23;
    }
    v10 = CConditionEvaluator::FilterConditionCompareValues(
            a2,
            &pvar,
            a4,
            a5,
            *((_DWORD *)this + 3),
            *((_DWORD *)this + 4),
            *((struct IPropertyInfoProvider **)this + 5),
            a7,
            *((_DWORD *)this + 7),
            *(int *)&ppv.fmtid.Data4[4],
            (const WCHAR *)pv,
            ppv.pid,
            a8,
            *(_DWORD *)ppv.fmtid.Data4 == 0 ? a9 : 0);
    if ( v10 < 0 )
    {
LABEL_21:
      PropVariantClear(&pvar);
      goto LABEL_22;
    }
    if ( *a8 )
    {
      if ( a7 )
      {
LABEL_19:
        v17 = 0;
LABEL_20:
        *(_DWORD *)&ppv.fmtid.Data2 = v17;
        goto LABEL_21;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_19;
    }
    v17 = 1;
    goto LABEL_20;
  }
  return v10;
}
