/*
 * XREFs of ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x1030F168
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z @ 0x1030A831 (-EvalValueChunk@CGrepConditionEvaluator@@AAEJPAUICondition@@PAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ @ 0x1030AE09 (-FinalizeDeferredConditions@CConditionEvaluator@@QAEJXZ.c)
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 *     ?_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x103103D8 (-_DoesItemMatchLeafCondition@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvaluator@@PAH@Z @ 0x10310561 (-_DoesTextPropertyMatchCondition@CGrep@@AAEJPAUICondition@@ABUtagPROPVARIANT@@PAVCConditionEvalu.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge SHGetComparisonInfo@<eax>(
        _DWORD *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct _tagpropertykey *a4,
        enum tagCONDITION_OPERATION *a5,
        struct tagPROPVARIANT *a6)
{
  int v7; // ebx
  _DWORD *v8; // edi
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v10);
  if ( v7 < 0 )
  {
    if ( a1 )
    {
      *a1 = 0;
      v8 = a1 + 1;
      *v8++ = 0;
      *v8++ = 0;
      *v8 = 0;
      v8[1] = 0;
    }
    if ( a3 )
      a3->lpVtbl = 0;
    if ( a4 )
    {
      a4->fmtid.Data1 = 0;
      *(_DWORD *)&a4->fmtid.Data2 = 0;
      *(_DWORD *)a4->fmtid.Data4 = 0;
      *(_DWORD *)&a4->fmtid.Data4[4] = 0;
    }
  }
  else
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD *, struct ICondition *, struct _tagpropertykey *))(*(_DWORD *)v10 + 64))(
           *(_DWORD *)(*(_DWORD *)v10 + 64),
           v10,
           a1,
           a3,
           a4);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v7;
}
