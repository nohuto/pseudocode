/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x10310461
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x1030F1EA (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x1031029D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _SetEvalStateEx@12 @ 0x10312A73 (_SetEvalStateEx@12.c)
 */

int __userpurge CConditionEvaluator::_DoesItemMatchOr@<eax>(
        CConditionEvaluator *this@<ecx>,
        const struct _GUID *a2@<edi>,
        struct ICondition *a3,
        int a4,
        enum TRIBIT *a5,
        int *a6)
{
  int result; // eax
  int v7; // edi
  int *v8; // eax
  int v9; // eax
  const struct _GUID *v10; // [esp-4h] [ebp-24h]
  void **v11; // [esp+0h] [ebp-20h]
  int v13; // [esp+Ch] [ebp-14h] BYREF
  int v14; // [esp+10h] [ebp-10h]
  struct IEnumUnknown v15; // [esp+14h] [ebp-Ch] BYREF
  int DoesItemMatchConditionWorker; // [esp+18h] [ebp-8h]
  int v17; // [esp+1Ch] [ebp-4h] BYREF

  if ( a6 )
    *a6 = 0;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, int *))a3->lpVtbl->GetSubConditions)(
             a3->lpVtbl->GetSubConditions,
             a3,
             &_GUID_00000100_0000_0000_c000_000000000046,
             &v13);
  DoesItemMatchConditionWorker = result;
  if ( result >= 0 )
  {
    v14 = 0;
    v10 = a2;
    v17 = 2;
    v7 = 1;
    while ( 1 )
    {
      if ( result < 0 )
        goto LABEL_21;
      if ( SHNextObjectFromEnumUnknown(v13, &v15, v10, v11) < 0 )
        break;
      if ( !a6 || *a6 )
        v8 = 0;
      else
        v8 = a6;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       (struct ICondition *)v15.__vftable,
                                       a4,
                                       (enum TRIBIT *)&v17,
                                       v8);
      if ( !v17 )
        v14 = 1;
      (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v15.QueryInterface + 2))(
        *((_DWORD *)v15.QueryInterface + 2),
        v15.__vftable);
      v9 = v17;
      if ( v17 == 1 )
        goto LABEL_17;
      result = DoesItemMatchConditionWorker;
    }
    v9 = v17;
LABEL_17:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_21:
      v7 = *(_DWORD *)a5;
      goto LABEL_22;
    }
    if ( v9 != 1 )
      v7 = v14 != 0 ? 0 : 2;
    *(_DWORD *)a5 = v7;
LABEL_22:
    SetEvalStateEx(v7);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    return DoesItemMatchConditionWorker;
  }
  return result;
}
