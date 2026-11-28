/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A61240
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z @ 0x69A6104D (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AAEJPAUICondition@@HPAW4TRIBIT@@PAH@Z.c)
 *     _SetEvalStateEx@12 @ 0x69A67788 (_SetEvalStateEx@12.c)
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
  const struct _GUID *v10; // [esp-4h] [ebp-30h]
  void **v11; // [esp+0h] [ebp-2Ch]
  int v13; // [esp+14h] [ebp-18h]
  int DoesItemMatchConditionWorker; // [esp+18h] [ebp-14h]
  void *v15; // [esp+1Ch] [ebp-10h] BYREF
  struct IEnumUnknown v16; // [esp+20h] [ebp-Ch] BYREF
  int v17; // [esp+24h] [ebp-8h] BYREF

  if ( a6 )
    *a6 = 0;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, const IID *const, void **), struct ICondition *, GUID *, void **))a3->lpVtbl->GetSubConditions)(
             a3->lpVtbl->GetSubConditions,
             a3,
             &_GUID_00000100_0000_0000_c000_000000000046,
             &v15);
  DoesItemMatchConditionWorker = result;
  if ( result >= 0 )
  {
    v13 = 0;
    v10 = a2;
    v17 = 2;
    v7 = 1;
    while ( 1 )
    {
      if ( result < 0 )
        goto LABEL_21;
      if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v15, &v16, v10, v11) < 0 )
        break;
      if ( !a6 || *a6 )
        v8 = 0;
      else
        v8 = a6;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       (struct ICondition *)v16.__vftable,
                                       a4,
                                       (enum TRIBIT *)&v17,
                                       v8);
      if ( !v17 )
        v13 = 1;
      (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v16.QueryInterface + 2))(
        *((_DWORD *)v16.QueryInterface + 2),
        v16.__vftable);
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
      v7 = v13 != 0 ? 0 : 2;
    *(_DWORD *)a5 = v7;
LABEL_22:
    SetEvalStateEx(a3, (unsigned int)L"ES", v7);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    return DoesItemMatchConditionWorker;
  }
  return result;
}
