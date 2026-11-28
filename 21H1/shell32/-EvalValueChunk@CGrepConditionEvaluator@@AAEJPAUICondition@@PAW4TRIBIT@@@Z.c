/*
 * XREFs of ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x69A5D363
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D0A0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z @ 0x69A5D2E2 (-DoesItemMatchCondition@CConditionEvaluator@@QAEJPAW4TRIBIT@@@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?PropspecToPkey@@YGXABUtagFULLPROPSPEC@@PAU_tagpropertykey@@@Z @ 0x69A5FC03 (-PropspecToPkey@@YGXABUtagFULLPROPSPEC@@PAU_tagpropertykey@@@Z.c)
 *     ?_GetInputLocale@CConditionEvaluator@@IAEKXZ @ 0x69A6198F (-_GetInputLocale@CConditionEvaluator@@IAEKXZ.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
 *     _GetLocaleFromCondition@8 @ 0x69CC2BE4 (_GetLocaleFromCondition@8.c)
 */

int __thiscall CGrepConditionEvaluator::EvalValueChunk(
        CGrepConditionEvaluator *this,
        struct ICondition *a2,
        enum TRIBIT *a3)
{
  int DoesItemMatchCondition; // esi
  _DWORD *v5; // ebx
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int *, _DWORD); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, unsigned int *, _DWORD); // ecx
  int v10; // eax
  unsigned int v11; // eax
  int v13; // [esp-28h] [ebp-A8h]
  enum tagCONDITION_OPERATION *v14; // [esp+0h] [ebp-80h]
  const struct tagFULLPROPSPEC *v15; // [esp+0h] [ebp-80h]
  struct tagPROPVARIANT *v16; // [esp+4h] [ebp-7Ch]
  struct _tagpropertykey *v17; // [esp+4h] [ebp-7Ch]
  unsigned int StackCookie; // [esp+Ch] [ebp-74h] BYREF
  void *StackCookie_4; // [esp+10h] [ebp-70h]
  enum TRIBIT *v20; // [esp+14h] [ebp-6Ch]
  ICondition v21; // [esp+18h] [ebp-68h] BYREF
  unsigned int v22[5]; // [esp+1Ch] [ebp-64h] BYREF
  PROPVARIANT v23; // [esp+30h] [ebp-50h] BYREF
  _DWORD v24[5]; // [esp+44h] [ebp-3Ch] BYREF
  PROPVARIANT pvar; // [esp+58h] [ebp-28h] BYREF
  struct _tagpropertykey v26; // [esp+68h] [ebp-18h] BYREF

  StackCookie_4 = a2;
  v20 = a3;
  DoesItemMatchCondition = SHGetComparisonInfo(v24, a2, &v21, &v26, v14, v16);
  if ( DoesItemMatchCondition >= 0 )
  {
    PropspecToPkey(v15, v17);
    if ( operator==(v24, v22) )
    {
      v5 = (_DWORD *)((char *)this + 136);
      if ( !*((_DWORD *)this + 34) )
        DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 24))(
                                   *(_DWORD *)(**((_DWORD **)this + 16) + 24),
                                   *((_DWORD *)this + 16),
                                   (char *)this + 136);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_28;
      if ( (int)PSGetCanonicalValue(*((_DWORD *)this + 1), v22, &v23) >= 0 && v23.vt )
      {
        v6 = PropVariantConcatenateAsVector(*v5, &v23, &pvar);
        DoesItemMatchCondition = v6;
        if ( v6 < 0 )
        {
          if ( v6 == -2147024809 )
          {
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD))(**((_DWORD **)this + 1) + 24);
            DoesItemMatchCondition = v8(v8, *((_DWORD *)this + 1), v22, *v5);
          }
        }
        else
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *))(**((_DWORD **)this + 1) + 24);
          DoesItemMatchCondition = v7(v7, *((_DWORD *)this + 1), v22, &pvar);
          PropVariantClear(&pvar);
        }
        PropVariantClear(&v23);
        goto LABEL_26;
      }
      v9 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD))(**((_DWORD **)this + 1) + 24);
      v10 = v9(v9, *((_DWORD *)this + 1), v22, *v5);
    }
    else
    {
      if ( !operator==(v24, &PKEY_FullText) && !operator==(v24, PKEY_ForceFullText) )
        goto LABEL_28;
      if ( !*((_DWORD *)this + 34) )
        DoesItemMatchCondition = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 16) + 24))(
                                   *(_DWORD *)(**((_DWORD **)this + 16) + 24),
                                   *((_DWORD *)this + 16),
                                   (char *)this + 136);
      if ( DoesItemMatchCondition < 0 )
        goto LABEL_28;
      v11 = GetLocaleFromCondition(StackCookie_4) >= 0 ? StackCookie : CConditionEvaluator::_GetInputLocale(this);
      v13 = *((_DWORD *)this + 3);
      StackCookie = 0;
      DoesItemMatchCondition = CConditionEvaluator::FilterConditionCompareValues(
                                 this,
                                 &v26,
                                 *((_DWORD *)this + 34),
                                 v24,
                                 v21.lpVtbl,
                                 v13,
                                 0,
                                 0,
                                 0,
                                 0,
                                 0,
                                 0,
                                 v11,
                                 &StackCookie,
                                 0);
      if ( DoesItemMatchCondition < 0 || !StackCookie )
        goto LABEL_28;
      v10 = SetEvalStateEx(StackCookie_4, (unsigned int)L"ES", 1);
    }
    DoesItemMatchCondition = v10;
LABEL_26:
    if ( DoesItemMatchCondition >= 0 )
      DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)this, v20);
LABEL_28:
    PropVariantClear((PROPVARIANT *)&v26);
  }
  return DoesItemMatchCondition;
}
