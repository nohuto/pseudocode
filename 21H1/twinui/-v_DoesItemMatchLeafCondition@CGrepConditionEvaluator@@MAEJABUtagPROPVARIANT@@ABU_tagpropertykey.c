/*
 * XREFs of ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z @ 0x1030903D (-BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z.c)
 *     ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x1030D4C5 (-IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z.c)
 *     ?Search@?$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z @ 0x1030F258 (-Search@-$CDSA_Base@UCONDITIONBITSSETCACHE@@@@QBEHPBUCONDITIONBITSSETCACHE@@HP6GH00J@ZJI@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103121A0 (-v_DoesItemMatchLeafCondition@CConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __thiscall CGrepConditionEvaluator::v_DoesItemMatchLeafCondition(
        CGrepConditionEvaluator *this,
        PROPVARIANT *propvarIn,
        struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4,
        struct ICondition *p,
        struct tagPROPVARIANT *a6,
        enum TRIBIT *a7,
        int *a8)
{
  int appended; // edi
  int v10; // ecx
  struct ICondition *v11; // esi
  HDSA *v12; // ecx
  int v13; // eax
  struct IConditionVtbl *lpVtbl; // eax
  int (__thiscall *v15)(_DWORD, _DWORD, ULONG, int *); // ecx
  int v17; // [esp-10h] [ebp-40h]
  int v18; // [esp-Ch] [ebp-3Ch]
  int v19; // [esp-8h] [ebp-38h]
  int v20; // [esp-4h] [ebp-34h]
  enum tagCONDITION_OPERATION v21; // [esp+0h] [ebp-30h]
  enum BITSSET *v22; // [esp+4h] [ebp-2Ch]
  ULONG pulRet; // [esp+10h] [ebp-20h] BYREF
  int v24; // [esp+14h] [ebp-1Ch] BYREF
  struct ICondition *pitem; // [esp+18h] [ebp-18h] BYREF
  struct ICondition v26; // [esp+1Ch] [ebp-14h] BYREF
  __int16 v27[4]; // [esp+20h] [ebp-10h] BYREF
  int v28; // [esp+28h] [ebp-8h]

  appended = 0;
  v24 = 1;
  if ( !operator==(a3, PKEY_Generic_String)
    && (!*((_DWORD *)this + 6)
     || !operator==(a3, &PKEY_FullText) && !operator==(a3, PKEY_ForceFullText) && !operator==(a3, &PKEY_Search_Contents))
    || *((_DWORD *)this + 11) )
  {
    v11 = p;
    goto LABEL_17;
  }
  if ( !*((_DWORD *)this + 32)
    && (!operator==(a3, PKEY_ForceFullText) && !operator==(a3, &PKEY_Search_Contents) || !*((_DWORD *)this + 33)) )
  {
    goto LABEL_13;
  }
  v11 = p;
  *((_DWORD *)this + 9) = 1;
  appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 14, p, v10);
  if ( appended >= 0 )
  {
    ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))p->lpVtbl->AddRef)(
      p->lpVtbl->AddRef,
      p);
LABEL_13:
    v11 = p;
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((HDPA *)this + 13, p, v10);
    if ( appended >= 0 )
    {
      ((void (__thiscall *)(ULONG (__stdcall *)(ICondition *), struct ICondition *))p->lpVtbl->AddRef)(
        p->lpVtbl->AddRef,
        p);
      v11 = p;
      appended = SetEvalStateEx((a6 == 0) + 1);
    }
  }
  *(_DWORD *)a7 = 0;
  SetEvalStateEx(0);
LABEL_17:
  if ( !*((_DWORD *)this + 6) )
    goto LABEL_39;
  if ( a4 != (const struct tagPROPVARIANT *)14 )
    goto LABEL_39;
  if ( !operator==(a3, &PKEY_SFGAOFlags) )
    goto LABEL_39;
  appended = PropVariantToUInt32(propvarIn, &pulRet);
  if ( appended < 0 )
    goto LABEL_39;
  v12 = (HDSA *)*((_DWORD *)this + 35);
  if ( !v12 )
  {
    if ( !pulRet || (pulRet & (pulRet - 1)) != 0 )
      goto LABEL_39;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, ULONG, ULONG *))(**((_DWORD **)this + 6) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 6) + 24),
           *((_DWORD *)this + 6),
           pulRet,
           &pulRet) )
    {
      if ( !a6 )
LABEL_37:
        v24 = 2;
    }
    else if ( a6 )
    {
      goto LABEL_37;
    }
    *(_DWORD *)a7 = v24;
    return appended;
  }
  v26.lpVtbl = 0;
  pitem = v11;
  v13 = CDSA_Base<CONDITIONBITSSETCACHE>::Search(v12, (struct CONDITIONBITSSETCACHE *)&pitem, v17, v18, v19, v20);
  if ( v13 == -1 )
  {
    appended = IsConditionBitwiseOperation(14, (int)v11, &v26, v21, v22);
    if ( appended < 0 )
      goto LABEL_39;
    appended = g_pfn_DSA_InsertItem(**((HDSA **)this + 35), 0x7FFFFFFF, &pitem);
    lpVtbl = v26.lpVtbl;
  }
  else
  {
    lpVtbl = (struct IConditionVtbl *)*((_DWORD *)g_pfn_DSA_GetItemPtr(**((HDSA **)this + 35), v13) + 1);
    v26.lpVtbl = lpVtbl;
  }
  if ( appended >= 0 )
  {
    if ( lpVtbl )
    {
      v15 = *(int (__thiscall **)(_DWORD, _DWORD, ULONG, int *))(**((_DWORD **)this + 6) + 24);
      appended = v15(v15, *((_DWORD *)this + 6), pulRet, &v24);
      if ( appended >= 0 )
      {
        v27[0] = 19;
        v28 = v24;
        appended = BitwiseCompareValues(&propvarIn->vt, (int)v27, (int)v26.lpVtbl, (int)a6, &v24);
        if ( appended >= 0 )
        {
          *(_DWORD *)a7 = (v24 == 0) + 1;
          return appended;
        }
      }
    }
  }
LABEL_39:
  if ( !operator==(a3, &PKEY_Search_Contents) )
  {
    appended = CConditionEvaluator::v_DoesItemMatchLeafCondition(this, propvarIn, a3, a4, p, a6, a7, a8);
    if ( appended >= 0 && *((_DWORD *)this + 11) && *(_DWORD *)a7 == 2 && propvarIn->vt != 11 )
      *(_DWORD *)a7 = 0;
  }
  return appended;
}
