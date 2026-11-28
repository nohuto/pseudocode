/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x1801C5178
 * Callers:
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x1801C5140 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x1801C7B10 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x1801C8780 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1801CF250 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1801CF480 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  v2 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    g_pfn_DPA_DestroyCallback(v7, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    g_pfn_DPA_DestroyCallback(v8, CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
}
