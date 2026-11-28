/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803061E4
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180305F80 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180304924 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180305F80 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x180309420 (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int *v5; // rdi
  const struct _GUID *v10; // rdx
  int DoesItemMatchConditionWorker; // esi
  int v12; // ebp
  unsigned int v13; // ebx
  int *v14; // rax
  int v15; // eax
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
    v13 = 1;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(v17, v10, (void **)&v18) < 0 )
        break;
      if ( !v5 || *v5 )
        v14 = 0LL;
      else
        v14 = v5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v18,
                                       a3,
                                       (enum TRIBIT *)&a5,
                                       v14);
      if ( !(_DWORD)a5 )
        v12 = 1;
      ((void (*)(void))v18->lpVtbl->Release)();
      v15 = (int)a5;
      if ( (_DWORD)a5 == 1 )
        goto LABEL_16;
    }
    v15 = (int)a5;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v13 = *(_DWORD *)a4;
      goto LABEL_21;
    }
    if ( v15 != 1 )
      v13 = v12 == 0 ? 2 : 0;
    *(_DWORD *)a4 = v13;
LABEL_21:
    SetEvalStateEx(a2, L"ES", v13);
    ((void (__fastcall *)(struct IEnumUnknown *))v17->Release)(v17);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
