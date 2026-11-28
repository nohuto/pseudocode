/*
 * XREFs of ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x1801C7B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801C5178 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::`vector deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  v4 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
