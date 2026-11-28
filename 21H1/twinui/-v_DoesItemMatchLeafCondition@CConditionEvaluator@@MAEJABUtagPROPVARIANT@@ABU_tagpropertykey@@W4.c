/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103121A0
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973 (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 *     _GetEvalStateEx@12 @ 0x103128CD (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __thiscall CConditionEvaluator::v_DoesItemMatchLeafCondition(
        CConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        struct ICondition *p,
        struct tagPROPVARIANT *a6,
        enum TRIBIT *a7,
        int *a8)
{
  CConditionEvaluator *v8; // esi
  int appended; // edi
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  unsigned int i; // ecx
  CConditionEvaluator *v16; // esi
  int v17; // eax
  struct _tagpropertykey *v19; // [esp+1Ch] [ebp-48h] BYREF
  int v20; // [esp+20h] [ebp-44h] BYREF
  CConditionEvaluator *v21; // [esp+24h] [ebp-40h]
  void *ppv; // [esp+28h] [ebp-3Ch] BYREF
  struct tagPROPVARIANT *v23; // [esp+2Ch] [ebp-38h]
  enum TRIBIT *v24; // [esp+30h] [ebp-34h]
  PROPVARIANT pvar; // [esp+34h] [ebp-30h] BYREF
  unsigned int v26; // [esp+44h] [ebp-20h] BYREF
  _BYTE v27[4]; // [esp+48h] [ebp-1Ch] BYREF
  PROPERTYKEY propkey; // [esp+4Ch] [ebp-18h] BYREF

  v8 = this;
  v23 = a2;
  v24 = a7;
  ppv = a8;
  v21 = this;
  appended = 0;
  v19 = a3;
  if ( operator==(a3, &PKEY_FullText) || operator==(v19, PKEY_ForceFullText) || operator==(v19, PKEY_Generic_String) )
  {
    v19 = (struct _tagpropertykey *)2;
    if ( *((_DWORD *)v8 + 11) )
    {
      GetEvalStateEx(&v19);
    }
    else
    {
      appended = SetEvalStateEx(2);
      if ( appended < 0 )
        return appended;
      appended = SetEvalStateEx(0);
    }
    if ( appended >= 0 && v19 != (struct _tagpropertykey *)1 )
    {
      v14 = *((_DWORD *)v8 + 1);
      v19 = 0;
      appended = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v14 + 12))(
                   *(_DWORD *)(*(_DWORD *)v14 + 12),
                   v14,
                   &v26);
      for ( i = 0; ; i = v20 + 1 )
      {
        v20 = i;
        if ( appended < 0 || i >= v26 || v19 )
          break;
        appended = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, PROPERTYKEY *))(**((_DWORD **)v21 + 1) + 16))(
                     *(_DWORD *)(**((_DWORD **)v21 + 1) + 16),
                     *((_DWORD *)v21 + 1),
                     i,
                     &propkey);
        if ( appended >= 0 && PSGetPropertyDescription(&propkey, &_GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)ppv + 96))(
                 *(_DWORD *)(*(_DWORD *)ppv + 96),
                 ppv,
                 v27) >= 0
            && (v27[0] & 1) != 0 )
          {
            v16 = v21;
            appended = PSGetCanonicalValue(*((_DWORD *)v21 + 1), &propkey, &pvar);
            if ( appended >= 0 )
            {
              v17 = CConditionEvaluator::_EvaluateProperty(v16, v23, &pvar, &propkey, a4, p, 0, (int *)&v19, 0);
              appended = v17;
              if ( v17 < 0 )
              {
                appended = v17 == -2147024882 ? v17 : 0;
              }
              else if ( v19 )
              {
                *(_DWORD *)v24 = (a6 != 0) + 1;
                SetEvalStateEx((a6 != 0) + 1);
              }
              PropVariantClear(&pvar);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
      SetEvalStateEx(1);
    }
  }
  else
  {
    if ( !operator==(v19, &PKEY_SFGAOFlags) || v23->vt != 19 || !v23->lVal || (v10 = *((_DWORD *)v8 + 6)) == 0 )
    {
      appended = PSGetCanonicalValue(*((_DWORD *)v8 + 1), v19, &pvar);
      if ( appended < 0 )
        return appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)v24 = 0;
        v12 = SetEvalStateEx(0);
        if ( !*((_DWORD *)v8 + 11) && v12 >= 0 )
        {
          appended = SetEvalStateEx((a6 == 0) + 1);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)v8 + 13, p, v13);
            if ( appended >= 0 )
            {
              ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))p->lpVtbl->AddRef)(
                p->lpVtbl->AddRef,
                p);
              *((_DWORD *)v21 + 10) = 1;
            }
          }
        }
        goto LABEL_11;
      }
LABEL_10:
      appended = CConditionEvaluator::_EvaluateProperty(v8, v23, &pvar, v19, a4, p, a6, &v20, (int *)ppv);
      v11 = (v20 == 0) + 1;
      *(_DWORD *)v24 = v11;
      SetEvalStateEx(v11);
LABEL_11:
      PropVariantClear(&pvar);
      return appended;
    }
    memset(&pvar, 0, sizeof(pvar));
    appended = (*(int (__thiscall **)(_DWORD, int, LONG, int *))(*(_DWORD *)v10 + 24))(
                 *(_DWORD *)(*(_DWORD *)v10 + 24),
                 v10,
                 v23->lVal,
                 &v20);
    if ( appended >= 0 )
    {
      v8 = v21;
      pvar.vt = 19;
      pvar.lVal = v20;
      goto LABEL_10;
    }
  }
  return appended;
}
