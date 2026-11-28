/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63390
 * Callers:
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63740 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 *     _GetEvalStateEx@12 @ 0x69A64951 (_GetEvalStateEx@12.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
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
  int v14; // ecx
  unsigned int i; // edx
  int (__thiscall *v16)(_DWORD, _DWORD, unsigned int, PROPERTYKEY *); // ecx
  CConditionEvaluator *v17; // esi
  int v18; // eax
  struct _tagpropertykey *v20; // [esp+1Ch] [ebp-48h] BYREF
  CConditionEvaluator *v21; // [esp+20h] [ebp-44h]
  struct tagPROPVARIANT *v22; // [esp+24h] [ebp-40h]
  enum TRIBIT *v23; // [esp+28h] [ebp-3Ch]
  void *ppv; // [esp+2Ch] [ebp-38h] BYREF
  int v25; // [esp+30h] [ebp-34h] BYREF
  PROPVARIANT pvar; // [esp+34h] [ebp-30h] BYREF
  unsigned int v27; // [esp+44h] [ebp-20h] BYREF
  unsigned int v28; // [esp+48h] [ebp-1Ch] BYREF
  PROPERTYKEY propkey; // [esp+4Ch] [ebp-18h] BYREF

  v8 = this;
  v22 = a2;
  v23 = a7;
  ppv = a8;
  v21 = this;
  appended = 0;
  v20 = a3;
  if ( operator==(a3, &PKEY_FullText) || operator==(v20, PKEY_ForceFullText) || operator==(v20, PKEY_Generic_String) )
  {
    v20 = (struct _tagpropertykey *)2;
    if ( *((_DWORD *)v8 + 11) )
    {
      GetEvalStateEx(p, (int)&v20);
    }
    else
    {
      appended = SetEvalStateEx(p, (unsigned int)L"FTSearched", 2);
      if ( appended < 0 )
        return appended;
      appended = SetEvalStateEx(p, (unsigned int)L"ES", 0);
    }
    if ( appended >= 0 && v20 != (struct _tagpropertykey *)1 )
    {
      v14 = *((_DWORD *)v8 + 1);
      v20 = 0;
      appended = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v14 + 12))(
                   *(_DWORD *)(*(_DWORD *)v14 + 12),
                   v14,
                   &v27);
      for ( i = 0; ; i = v25 + 1 )
      {
        v25 = i;
        if ( appended < 0 || i >= v27 || v20 )
          break;
        v16 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, PROPERTYKEY *))(**((_DWORD **)v21 + 1) + 16);
        appended = v16(v16, *((_DWORD *)v21 + 1), i, &propkey);
        if ( appended >= 0 && PSGetPropertyDescription(&propkey, &_GUID_078f91bd_29a2_440f_924e_46a291524520, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 96))(
                 *(_DWORD *)(*(_DWORD *)ppv + 96),
                 ppv,
                 &v28) >= 0
            && (v28 & 1) != 0 )
          {
            v17 = v21;
            appended = PSGetCanonicalValue(*((_DWORD *)v21 + 1), &propkey, &pvar);
            if ( appended >= 0 )
            {
              v18 = CConditionEvaluator::_EvaluateProperty(v17, v22, &pvar, &propkey, a4, p, 0, (int *)&v20, 0);
              appended = v18;
              if ( v18 < 0 )
              {
                appended = v18 == -2147024882 ? v18 : 0;
              }
              else if ( v20 )
              {
                *(_DWORD *)v23 = (a6 != 0) + 1;
                SetEvalStateEx(p, (unsigned int)L"ES", (a6 != 0) + 1);
              }
              PropVariantClear(&pvar);
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
      SetEvalStateEx(p, (unsigned int)L"FTSearched", 1);
    }
  }
  else
  {
    if ( !operator==(v20, &PKEY_SFGAOFlags) || v22->vt != 19 || !v22->lVal || (v10 = *((_DWORD *)v8 + 6)) == 0 )
    {
      appended = PSGetCanonicalValue(*((_DWORD *)v8 + 1), v20, &pvar);
      if ( appended < 0 )
        return appended;
      if ( !pvar.vt )
      {
        *(_DWORD *)v23 = 0;
        v12 = SetEvalStateEx(p, (unsigned int)L"ES", 0);
        if ( !*((_DWORD *)v8 + 11) && v12 >= 0 )
        {
          appended = SetEvalStateEx(p, (unsigned int)L"Negate", (a6 == 0) + 1);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)v8 + 13, p, v13);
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
      appended = CConditionEvaluator::_EvaluateProperty(v8, v22, &pvar, v20, a4, p, a6, &v25, (int *)ppv);
      v11 = (v25 == 0) + 1;
      *(_DWORD *)v23 = v11;
      SetEvalStateEx(p, (unsigned int)L"ES", v11);
LABEL_11:
      PropVariantClear(&pvar);
      return appended;
    }
    memset(&pvar, 0, sizeof(pvar));
    appended = (*(int (__thiscall **)(_DWORD, int, LONG, int *))(*(_DWORD *)v10 + 24))(
                 *(_DWORD *)(*(_DWORD *)v10 + 24),
                 v10,
                 v22->lVal,
                 &v25);
    if ( appended >= 0 )
    {
      v8 = v21;
      pvar.vt = 19;
      pvar.lVal = v25;
      goto LABEL_10;
    }
  }
  return appended;
}
