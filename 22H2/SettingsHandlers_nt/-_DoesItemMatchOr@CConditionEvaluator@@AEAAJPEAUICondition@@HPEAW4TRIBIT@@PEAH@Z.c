/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801C5F50
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801C53DC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C41E4 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1801C53DC (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x1801C6218 (SetEvalStateEx.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rbx
  const struct _GUID *v10; // rdx
  int DoesItemMatchConditionWorker; // edi
  int v12; // esi
  int *v13; // rax
  int v14; // eax
  __int64 v15; // r8
  struct IEnumUnknown *v17; // [rsp+30h] [rbp-38h] BYREF
  struct ICondition *v18; // [rsp+78h] [rbp+10h] BYREF

  v5 = a5;
  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v17);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v12 = 0;
    LODWORD(a5) = 2;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(v17, v10, (void **)&v18) < 0 )
        break;
      if ( !v5 || *v5 )
        v13 = 0LL;
      else
        v13 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v18,
                                       a3,
                                       (enum TRIBIT *)&a5,
                                       v13);
      if ( !(_DWORD)a5 )
        v12 = 1;
      ((void (*)(void))v18->lpVtbl->Release)();
      v14 = (int)a5;
      if ( (_DWORD)a5 == 1 )
        goto LABEL_16;
    }
    v14 = (int)a5;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v15 = *(unsigned int *)a4;
      goto LABEL_21;
    }
    v15 = v12 == 0 ? 2 : 0;
    if ( v14 == 1 )
      v15 = 1LL;
    *(_DWORD *)a4 = v15;
LABEL_21:
    SetEvalStateEx(a2, L"ES", v15);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
