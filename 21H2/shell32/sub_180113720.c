/*
 * XREFs of sub_180113720 @ 0x180113720
 * Callers:
 *     sub_18013B9CC @ 0x18013B9CC (sub_18013B9CC.c)
 *     sub_18013BCAC @ 0x18013BCAC (sub_18013BCAC.c)
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 *     sub_18013ECAC @ 0x18013ECAC (sub_18013ECAC.c)
 *     sub_18013EF54 @ 0x18013EF54 (sub_18013EF54.c)
 *     sub_18013F130 @ 0x18013F130 (sub_18013F130.c)
 *     ??1TaskStack@details@Concurrency@@QEAA@XZ_0 @ 0x18013F2A4 (--1TaskStack@details@Concurrency@@QEAA@XZ_0.c)
 *     sub_18013F660 @ 0x18013F660 (sub_18013F660.c)
 *     sub_18013F748 @ 0x18013F748 (sub_18013F748.c)
 *     sub_18013FE1C @ 0x18013FE1C (sub_18013FE1C.c)
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 *     sub_1801431B0 @ 0x1801431B0 (sub_1801431B0.c)
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 *     sub_180143630 @ 0x180143630 (sub_180143630.c)
 *     sub_180143810 @ 0x180143810 (sub_180143810.c)
 *     sub_180143E80 @ 0x180143E80 (sub_180143E80.c)
 *     sub_180144B38 @ 0x180144B38 (sub_180144B38.c)
 *     sub_180144C0C @ 0x180144C0C (sub_180144C0C.c)
 *     sub_180165630 @ 0x180165630 (sub_180165630.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180143758 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180113720(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))this)(this);
    std::_Ref_count_base::_Decwref(this);
  }
}
