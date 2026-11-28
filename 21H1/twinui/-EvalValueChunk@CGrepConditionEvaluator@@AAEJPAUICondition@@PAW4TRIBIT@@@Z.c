/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A36E (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x1030A5CC (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x1030ACA8 (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?PropspecToPkey@@YGXABUtagFULLPROPSPEC@@PAU_tagpropertykey@@@Z @ 0x1030E4C7 (-PropspecToPkey@@YGXABUtagFULLPROPSPEC@@PAU_tagpropertykey@@@Z.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168 (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x10310C8A (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 *     _GetLocaleFromCondition@8 @ 0x103D7408 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // esi
  _DWORD *v5; // ebx
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, _BYTE *, PROPVARIANT *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, _BYTE *, _DWORD); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, _BYTE *, _DWORD); // ecx
  int v10; // eax
  unsigned int v11; // eax
  int v13; // [esp-28h] [ebp-A8h]
  enum tagCONDITION_OPERATION *v14; // [esp+0h] [ebp-80h]
  const struct tagFULLPROPSPEC *v15; // [esp+0h] [ebp-80h]
  struct tagPROPVARIANT *v16; // [esp+4h] [ebp-7Ch]
  struct _tagpropertykey *v17; // [esp+4h] [ebp-7Ch]
  unsigned int v18; // [esp+10h] [ebp-70h] BYREF
  struct ICondition *v19; // [esp+14h] [ebp-6Ch]
  enum TRIBIT *v20; // [esp+18h] [ebp-68h]
  struct ICondition v21; // [esp+1Ch] [ebp-64h] BYREF
  PROPVARIANT v22; // [esp+20h] [ebp-60h] BYREF
  PROPVARIANT pvar; // [esp+30h] [ebp-50h] BYREF
  struct _tagpropertykey v24; // [esp+40h] [ebp-40h] BYREF
  _BYTE v25[20]; // [esp+54h] [ebp-2Ch] BYREF
  _BYTE v26[20]; // [esp+68h] [ebp-18h] BYREF

  v19 = a2;
  v20 = a3;
  DoesItemMatchCondition = SHGetComparisonInfo(&v21, &v24, v14, v16);
  if ( DoesItemMatchCondition >= 0 )
  {
    PropspecToPkey(v15, v17);
    if ( operator==(v26, v25) )
    {
      v5 = (_DWORD *)((char *)this + 136);
      if ( !*((_DWORD *)this + 34) )
        DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 24))(
                                   *(_DWORD *)(**((_DWORD **)this + 16) + 24),
                                   *((_DWORD *)this + 16),
                                   (char *)this + 136);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_28;
      if ( (int)PSGetCanonicalValue(*((_DWORD *)this + 1), v25, &v22) >= 0 && v22.vt )
      {
        v6 = PropVariantConcatenateAsVector(*v5, &v22, &pvar);
        DoesItemMatchCondition = v6;
        if ( v6 < 0 )
        {
          if ( v6 == -2147024809 )
          {
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, _BYTE *, _DWORD))(**((_DWORD **)this + 1) + 24);
            DoesItemMatchCondition = v8(v8, *((_DWORD *)this + 1), v25, *v5);
          }
        }
        else
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, _BYTE *, PROPVARIANT *))(**((_DWORD **)this + 1) + 24);
          DoesItemMatchCondition = v7(v7, *((_DWORD *)this + 1), v25, &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v22);
        goto LABEL_26;
      }
      v9 = *(int (__thiscall **)(_DWORD, _DWORD, _BYTE *, _DWORD))(**((_DWORD **)this + 1) + 24);
      v10 = v9(v9, *((_DWORD *)this + 1), v25, *v5);
    }
    else
    {
      if ( !operator==(v26, &PKEY_FullText) && !operator==(v26, PKEY_ForceFullText) )
        goto LABEL_28;
      if ( !*((_DWORD *)this + 34) )
        DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 24))(
                                   *(_DWORD *)(**((_DWORD **)this + 16) + 24),
                                   *((_DWORD *)this + 16),
                                   (char *)this + 136);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_28;
      v11 = GetLocaleFromCondition(v19, &v18) >= 0 ? v18 : CConditionEvaluator::_GetInputLocale(this);
      v13 = *((_DWORD *)this + 3);
      v18 = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v24,
                                 *((_DWORD *)this + 34),
                                 v26,
                                 v21.lpVtbl,
                                 v13,
                                 0,
                                 0,
                                 0,
                                 0,
                                 0,
                                 0,
                                 v11,
                                 &v18,
                                 0);
      if ( DoesItemMatchCondition < 0 || !v18 )
        goto LABEL_28;
      v10 = SetEvalStateEx(1);
    }
    DoesItemMatchCondition = v10;
LABEL_26:
    if ( DoesItemMatchCondition >= 0 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, v20);
LABEL_28:
    PropVariantClear((PROPVARIANT *)&v24);
  }
  return DoesItemMatchCondition;
}
