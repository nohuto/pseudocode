/*
 * XREFs of ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x1030D4C5
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x10310973 (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10312550 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge IsConditionBitwiseOperation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ICondition *a3,
        enum tagCONDITION_OPERATION a4,
        enum BITSSET *a5)
{
  int v5; // esi
  LPCWSTR pszStr1; // [esp+Ch] [ebp-4h] BYREF

  v5 = 0;
  a3->lpVtbl = 0;
  if ( a1 == 14 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)a2 + 44))(
           *(_DWORD *)(*(_DWORD *)a2 + 44),
           a2,
           &pszStr1);
    if ( v5 >= 0 )
    {
      if ( pszStr1 )
      {
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", wcslen((const unsigned __int16 *)pszStr1)) )
        {
          if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", wcslen((const unsigned __int16 *)pszStr1)) )
            a3->lpVtbl = (struct IConditionVtbl *)2;
        }
        else
        {
          a3->lpVtbl = (struct IConditionVtbl *)3;
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
    }
  }
  return v5;
}
