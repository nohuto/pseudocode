/*
 * XREFs of CTaskConditionCombiner_CreateInstance @ 0x18030A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CTaskConditionCombiner@@QEAA@XZ @ 0x1802F2F2C (--0CTaskConditionCombiner@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskConditionCombiner_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CTaskConditionCombiner *v6; // rax
  CTaskConditionCombiner *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskConditionCombiner *)operator new(0x28uLL);
  if ( v6 )
    v7 = CTaskConditionCombiner::CTaskConditionCombiner(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CTaskConditionCombiner *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CTaskConditionCombiner *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
