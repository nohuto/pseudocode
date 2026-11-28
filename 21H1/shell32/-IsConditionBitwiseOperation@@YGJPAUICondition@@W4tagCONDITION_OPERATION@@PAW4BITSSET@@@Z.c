/*
 * XREFs of ?IsConditionBitwiseOperation@@YGJPAUICondition@@W4tagCONDITION_OPERATION@@PAW4BITSSET@@@Z @ 0x69A5EA01
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAH4@Z @ 0x69A6149D (-_EvaluateProperty@CConditionEvaluator@@AAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITI.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@PAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A63740 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MAEJABUtagPROPVARIANT@@ABU_tagpropertykey.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IsConditionBitwiseOperation@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ICondition *a3,
        enum tagCONDITION_OPERATION a4,
        enum BITSSET *a5)
{
  int v5; // esi
  LPCWSTR pszStr1; // [esp+Ch] [ebp-8h] BYREF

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
        if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", wcslen(pszStr1)) )
        {
          if ( !StrCmpNICW(pszStr1, (LPCWSTR)&stru_698791FC.decVal.Lo64 + 2, wcslen(pszStr1)) )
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
