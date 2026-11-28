/*
 * XREFs of ?_DoesItemMatchOr@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180236620
 * Callers:
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802363D0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1860 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1802363D0 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 *     SetEvalStateEx @ 0x18023E20C (SetEvalStateEx.c)
 */

__int64 __fastcall CConditionEvaluator::_DoesItemMatchOr(
        CConditionEvaluator *this,
        struct ICondition *a2,
        int a3,
        enum TRIBIT *a4,
        int *a5)
{
  int DoesItemMatchConditionWorker; // esi
  int v9; // r14d
  unsigned int v10; // ebx
  int *v11; // rax
  int v12; // eax
  struct ICondition *v15; // [rsp+38h] [rbp-30h] BYREF
  struct IEnumUnknown *v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h] BYREF

  if ( a5 )
    *a5 = 0;
  DoesItemMatchConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a2->lpVtbl->GetSubConditions)(
                                   a2,
                                   &GUID_00000100_0000_0000_c000_000000000046,
                                   &v16);
  if ( DoesItemMatchConditionWorker >= 0 )
  {
    v9 = 0;
    v17 = 2;
    v10 = 1;
    while ( 1 )
    {
      if ( DoesItemMatchConditionWorker < 0 )
        goto LABEL_20;
      if ( (int)SHNextObjectFromEnumUnknown(v16, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v15) < 0 )
        break;
      if ( !a5 || *a5 )
        v11 = 0LL;
      else
        v11 = a5;
      DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                       this,
                                       v15,
                                       a3,
                                       (enum TRIBIT *)&v17,
                                       v11);
      if ( !v17 )
        v9 = 1;
      ((void (*)(void))v15->lpVtbl->Release)();
      v12 = v17;
      if ( v17 == 1 )
        goto LABEL_16;
    }
    v12 = v17;
LABEL_16:
    if ( DoesItemMatchConditionWorker < 0 )
    {
LABEL_20:
      v10 = *(_DWORD *)a4;
      goto LABEL_21;
    }
    if ( v12 != 1 )
      v10 = v9 == 0 ? 2 : 0;
    *(_DWORD *)a4 = v10;
LABEL_21:
    SetEvalStateEx(a2, L"ES", v10);
    ((void (__fastcall *)(struct IEnumUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)DoesItemMatchConditionWorker;
}
