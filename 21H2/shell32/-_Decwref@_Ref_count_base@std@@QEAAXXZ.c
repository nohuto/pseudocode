/*
 * XREFs of ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180143758
 * Callers:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     ??1TaskStack@details@Concurrency@@QEAA@XZ @ 0x18013F0B8 (--1TaskStack@details@Concurrency@@QEAA@XZ.c)
 *     sub_18013FFD0 @ 0x18013FFD0 (sub_18013FFD0.c)
 *     sub_180144798 @ 0x180144798 (sub_180144798.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}
