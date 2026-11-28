/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z @ 0x69A5C97A (-BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x69A5EA01 (-IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z @ 0x69A604CD (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63390 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
 */

int __thiscall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        struct tagPROPVARIANT *a2,
        struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        struct ICondition *p,
        struct tagPROPVARIANT *a6,
        enum TRIBIT *a7,
        int *a8)
{
  struct ICondition *v9; // esi
  int appended; // edi
  int v11; // ecx
  HDSA *v12; // ecx
  int v13; // eax
  struct IConditionVtbl *lpVtbl; // eax
  int (__thiscall *v15)(_DWORD, _DWORD, ULONG, int *); // ecx
  int (__thiscall *v16)(_DWORD, _DWORD, ULONG, ULONG *); // ecx
  int v18; // [esp-8h] [ebp-58h]
  int v19; // [esp-4h] [ebp-54h]
  int v20; // [esp+0h] [ebp-50h]
  int v21; // [esp+4h] [ebp-4Ch]
  enum tagCONDITION_OPERATION v22; // [esp+8h] [ebp-48h]
  enum BITSSET *v23; // [esp+Ch] [ebp-44h]
  _DWORD v24[5]; // [esp+28h] [ebp-28h] BYREF
  int v25; // [esp+3Ch] [ebp-14h] BYREF
  ULONG pulRet; // [esp+40h] [ebp-10h] BYREF
  struct ICondition *pitem; // [esp+44h] [ebp-Ch] BYREF
  struct ICondition v28; // [esp+48h] [ebp-8h] BYREF

  v9 = p;
  appended = 0;
  v25 = 1;
  if ( (operator==(a3, PKEY_Generic_String)
     || *((_DWORD *)this + 6)
     && (operator==(a3, &PKEY_FullText) || operator==(a3, PKEY_ForceFullText) || operator==(a3, &PKEY_Search_Contents)))
    && !*((_DWORD *)this + 11) )
  {
    if ( *((_DWORD *)this + 32)
      || (operator==(a3, PKEY_ForceFullText) || operator==(a3, &PKEY_Search_Contents)) && *((_DWORD *)this + 33) )
    {
      *((_DWORD *)this + 9) = 1;
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 14, p, v11);
      if ( appended < 0 )
      {
LABEL_15:
        *(_DWORD *)a7 = 0;
        SetEvalStateEx(v9, (unsigned int)L"ES", 0);
        goto LABEL_16;
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))p->lpVtbl->AddRef)(
        p->lpVtbl->AddRef,
        p);
      v9 = p;
    }
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)this + 13, v9, v11);
    if ( appended >= 0 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))v9->lpVtbl->AddRef)(
        v9->lpVtbl->AddRef,
        v9);
      v9 = p;
      appended = SetEvalStateEx(p, (unsigned int)L"Negate", (a6 == 0) + 1);
    }
    goto LABEL_15;
  }
LABEL_16:
  if ( !*((_DWORD *)this + 6) )
    goto LABEL_39;
  if ( a4 != (const struct tagPROPVARIANT *)14 )
    goto LABEL_39;
  if ( !operator==(a3, &PKEY_SFGAOFlags) )
    goto LABEL_39;
  appended = PropVariantToUInt32(a2, &pulRet);
  if ( appended < 0 )
    goto LABEL_39;
  v12 = (HDSA *)*((_DWORD *)this + 35);
  if ( !v12 )
  {
    if ( !pulRet || (pulRet & (pulRet - 1)) != 0 )
      goto LABEL_39;
    v16 = *(int (__thiscall **)(_DWORD, _DWORD, ULONG, ULONG *))(**((_DWORD **)this + 6) + 24);
    if ( v16(v16, *((_DWORD *)this + 6), pulRet, &pulRet) )
    {
      if ( !a6 )
LABEL_36:
        v25 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_36;
    }
    *(_DWORD *)a7 = v25;
    return appended;
  }
  v28.lpVtbl = 0;
  pitem = v9;
  v13 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v12, (struct CONDITIONBITSSETCACHE *)&pitem, v18, v19, v20, v21);
  if ( v13 == -1 )
  {
    appended = IsConditionBitwiseOperation(14, (int)v9, &v28, v22, v23);
    if ( appended < 0 )
      goto LABEL_39;
    appended = g_pfn_DSA_InsertItem(**((HDSA **)this + 35), 0x7FFFFFFF, &pitem);
    lpVtbl = v28.lpVtbl;
  }
  else
  {
    lpVtbl = (struct IConditionVtbl *)*((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 35), v13) + 1);
    v28.lpVtbl = lpVtbl;
  }
  if ( appended >= 0 && lpVtbl )
  {
    v15 = *(int (__thiscall **)(_DWORD, _DWORD, ULONG, int *))(**((_DWORD **)this + 6) + 24);
    appended = v15(v15, *((_DWORD *)this + 6), pulRet, &v25);
    if ( appended >= 0 )
    {
      LOWORD(v24[0]) = 19;
      v24[2] = v25;
      appended = BitwiseCompareValues(&a2->vt, (int)v24, (int)v28.lpVtbl, (int)a6, &v25);
      if ( appended >= 0 )
      {
        *(_DWORD *)a7 = (v25 == 0) + 1;
        return appended;
      }
    }
    v9 = p;
  }
LABEL_39:
  if ( !operator==(a3, &PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, a2, a3, a4, v9, a6, a7, a8);
    if ( appended >= 0 && *((_DWORD *)this + 11) && *(_DWORD *)a7 == 2 && a2->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return appended;
}
