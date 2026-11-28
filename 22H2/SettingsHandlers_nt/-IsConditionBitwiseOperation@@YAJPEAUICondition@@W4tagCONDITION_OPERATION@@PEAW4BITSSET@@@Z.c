/*
 * XREFs of ?IsConditionBitwiseOperation@@YAJPEAUICondition@@W4tagCONDITION_OPERATION@@PEAW4BITSSET@@@Z @ 0x1801C4398
 * Callers:
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x1801C5680 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801C7C00 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsConditionBitwiseOperation(struct ICondition *a1, _DWORD *a2, enum BITSSET *a3)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // r8
  LPCWSTR pszStr1; // [rsp+30h] [rbp+8h] BYREF

  v4 = ((__int64 (__fastcall *)(struct ICondition *, LPCWSTR *, enum BITSSET *))a1->lpVtbl->GetValueType)(
         a1,
         &pszStr1,
         a3);
  if ( v4 >= 0 && pszStr1 )
  {
    v5 = -1LL;
    v6 = -1LL;
    do
      ++v6;
    while ( pszStr1[v6] );
    if ( StrCmpNICW(pszStr1, L"System.StructuredQueryType.AnyBitsSet", v6) )
    {
      do
        ++v5;
      while ( pszStr1[v5] );
      if ( !StrCmpNICW(pszStr1, L"System.StructuredQueryType.AllBitsSet", v5) )
        *a2 = 2;
    }
    else
    {
      *a2 = 3;
    }
    CoTaskMemFree((LPVOID)pszStr1);
  }
  return (unsigned int)v4;
}
