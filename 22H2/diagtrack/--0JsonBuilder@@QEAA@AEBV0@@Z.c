/*
 * XREFs of ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800F3694
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800F32FC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18016A104 (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     std::_Func_impl_no_alloc__lambda_5c37ee4a4669c02a0275398e7f806635__void_::_Copy @ 0x1801ABE90 (std--_Func_impl_no_alloc__lambda_5c37ee4a4669c02a0275398e7f806635__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_::_Copy @ 0x1801ABEC0 (std--_Func_impl_no_alloc__lambda_91e8827886c28fde7986c09509073322__void_--_Copy.c)
 *     std::_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_::_Copy @ 0x1801ABF90 (std--_Func_impl_no_alloc__lambda_ffcb791a28ce50b58e79a2a13e7f2a7f__void_--_Copy.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x1801B2E80 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801FBE44 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0?$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z @ 0x1800F36B4 (--0-$PodVector@I@JsonInternal@@QEAA@AEBV01@@Z.c)
 */

JsonBuilder *__fastcall JsonBuilder::JsonBuilder(JsonBuilder *this, const struct JsonBuilder *a2)
{
  JsonInternal::PodVector<unsigned int>::PodVector<unsigned int>(this, a2);
  return this;
}
