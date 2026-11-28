/*
 * XREFs of ??_GJsonBuilder@@QEAAPEAXI@Z @ 0x1801B3DC0
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B1B00 (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x180125ED4 (--1-$unique_ptr@VJsonBuilder@@U-$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x1801B1310 (--$_Destroy_range@V-$allocator@VJsonBuilder@@@std@@@std@@YAXPEAVJsonBuilder@@0AEAV-$allocator@VJ.c)
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FA1F8 (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801FCF44 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180041490 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall JsonBuilder::`scalar deleting destructor'(void **this, char a2)
{
  JsonInternal::PodVectorBase::Deallocate(*this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
