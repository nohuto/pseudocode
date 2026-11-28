/*
 * XREFs of ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63390 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x69A5EA01 (-IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x69A6198F (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     _GetLocaleFromCondition@8 @ 0x69CC2BE4 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CConditionEvaluator::_EvaluateProperty(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        const struct _tagpropertykey *a4,
        const struct tagPROPVARIANT *a5,
        struct ICondition *a6,
        struct tagPROPVARIANT *a7,
        int *a8,
        int *a9)
{
  int v10; // edi
  LCID Data1; // edi
  struct IConditionVtbl *lpVtbl; // eax
  PROPVARIANT *v13; // esi
  int v14; // eax
  PROPVARIANT *v15; // eax
  signed int v16; // edx
  int *v17; // esi
  int v18; // eax
  enum tagCONDITION_OPERATION v20; // [esp+0h] [ebp-50h]
  const struct _GUID *v21; // [esp+0h] [ebp-50h]
  enum BITSSET *v22; // [esp+4h] [ebp-4Ch]
  void **v23; // [esp+4h] [ebp-4Ch]
  int v24; // [esp+10h] [ebp-40h]
  struct ICondition v25; // [esp+18h] [ebp-38h] BYREF
  LCID v26; // [esp+1Ch] [ebp-34h]
  int *v27; // [esp+20h] [ebp-30h]
  _DWORD *v28; // [esp+24h] [ebp-2Ch]
  const PROPERTYKEY *v29; // [esp+28h] [ebp-28h]
  PROPVARIANT *propvar; // [esp+2Ch] [ebp-24h]
  LPVOID pv; // [esp+30h] [ebp-20h] BYREF
  struct _tagpropertykey ppv; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v33; // [esp+48h] [ebp-8h] BYREF

  v28 = a9;
  propvar = a3;
  v29 = a4;
  v27 = a8;
  v10 = IsConditionBitwiseOperation((int)a5, (int)a6, &v25, v20, v22);
  if ( v10 >= 0 )
  {
    if ( GetLocaleFromCondition(a6) >= 0 )
      Data1 = ppv.fmtid.Data1;
    else
      Data1 = CConditionEvaluator::_GetInputLocale(this);
    lpVtbl = a6->lpVtbl;
    v26 = Data1;
    ((void (__thiscall *)(HRESULT (__stdcall *)(ICondition *, LPWSTR *), struct ICondition *, LPVOID *))lpVtbl->GetValueType)(
      lpVtbl->GetValueType,
      a6,
      &pv);
    v13 = propvar;
    if ( !PropVariantGetElementCount(propvar) )
    {
      memset(&ppv.fmtid.Data2, 0, 16);
      v14 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              &ppv.fmtid.Data2,
              v29,
              a5,
              *((_DWORD *)this + 3),
              *((_DWORD *)this + 4),
              *((struct IPropertyInfoProvider **)this + 5),
              a7,
              *((_DWORD *)this + 7),
              (int)v25.lpVtbl,
              (const WCHAR *)pv,
              v26,
              v27,
              v28);
LABEL_9:
      v10 = v14;
LABEL_24:
      CoTaskMemFree(pv);
      return v10;
    }
    if ( (v13->vt & 0x3000) == 0 )
    {
      v14 = CConditionEvaluator::FilterConditionCompareValues(
              this,
              a2,
              v13,
              v29,
              a5,
              *((_DWORD *)this + 3),
              *((_DWORD *)this + 4),
              *((struct IPropertyInfoProvider **)this + 5),
              a7,
              *((_DWORD *)this + 7),
              (int)v25.lpVtbl,
              (const WCHAR *)pv,
              Data1,
              v27,
              v28);
      goto LABEL_9;
    }
    v10 = CMultipleValues_CreateInstance(v29, v13, &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78, &ppv, v21, v23);
    if ( v10 < 0 )
      goto LABEL_24;
    v10 = (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int *))(*(_DWORD *)ppv.fmtid.Data1 + 48))(
            *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 48),
            ppv.fmtid.Data1,
            &v33);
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
    propvar = 0;
    v24 = 0;
    while ( 1 )
    {
      if ( v15 || v16 >= (int)v33 )
        goto LABEL_23;
      v10 = (*(int (__thiscall **)(_DWORD, unsigned int, signed int, unsigned __int16 *))(*(_DWORD *)ppv.fmtid.Data1 + 44))(
              *(_DWORD *)(*(_DWORD *)ppv.fmtid.Data1 + 44),
              ppv.fmtid.Data1,
              v16,
              &ppv.fmtid.Data2);
      if ( v10 >= 0 )
        break;
LABEL_22:
      v15 = propvar;
      v16 = ++v24;
      if ( v10 < 0 )
        goto LABEL_23;
    }
    v17 = v27;
    v10 = CConditionEvaluator::FilterConditionCompareValues(
            this,
            a2,
            &ppv.fmtid.Data2,
            v29,
            a5,
            *((_DWORD *)this + 3),
            *((_DWORD *)this + 4),
            *((struct IPropertyInfoProvider **)this + 5),
            a7,
            *((_DWORD *)this + 7),
            (int)v25.lpVtbl,
            (const WCHAR *)pv,
            v26,
            v27,
            v24 == 0 ? v28 : 0);
    if ( v10 < 0 )
    {
LABEL_21:
      PropVariantClear((PROPVARIANT *)&ppv.fmtid.Data2);
      goto LABEL_22;
    }
    if ( *v17 )
    {
      if ( a7 )
      {
LABEL_19:
        v18 = 0;
LABEL_20:
        propvar = (PROPVARIANT *)v18;
        goto LABEL_21;
      }
    }
    else if ( !a7 )
    {
      goto LABEL_19;
    }
    v18 = 1;
    goto LABEL_20;
  }
  return v10;
}
