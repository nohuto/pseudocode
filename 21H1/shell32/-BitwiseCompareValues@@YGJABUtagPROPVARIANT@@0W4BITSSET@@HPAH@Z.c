/*
 * XREFs of ?BitwiseCompareValues@@YGJABUtagPROPVARIANT@@0W4BITSSET@@HPAH@Z @ 0x69A5C97A
 * Callers:
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63740 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     <none>
 */

int __fastcall BitwiseCompareValues(unsigned __int16 *a1, int a2, int a3, int a4, int *a5)
{
  int v6; // esi
  int v8; // eax
  BOOL v9; // ecx
  BOOL v10; // edx

  v6 = 0;
  v8 = *a1;
  if ( (_WORD)v8 == *(_WORD *)a2 )
  {
    v9 = 0;
    v10 = 0;
    if ( v8 == 19 )
    {
      v9 = (*((_DWORD *)a1 + 2) & *(_DWORD *)(a2 + 8)) != 0;
      LOBYTE(v10) = (*((_DWORD *)a1 + 2) & *(_DWORD *)(a2 + 8)) == *((_DWORD *)a1 + 2);
    }
    if ( a3 != 3 )
      v9 = v10;
    if ( v9 )
    {
      if ( a4 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  if ( a4 )
LABEL_10:
    v6 = 1;
LABEL_11:
  *a5 = v6;
  return 0;
}
