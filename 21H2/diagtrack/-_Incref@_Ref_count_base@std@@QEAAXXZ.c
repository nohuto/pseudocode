/*
 * XREFs of ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x18010761C
 * Callers:
 *     ??$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEAAXAEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18019D670 (--$_Copy_construct_from@VMetadata@Diagnostics@Microsoft@@@-$_Ptr_base@VMetadata@Diagnostics@Micr.c)
 *     ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1801A0FA0 (--$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA-AV-$.c)
 *     ??0?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x1801A1200 (--0-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_base::_Incref(std::_Ref_count_base *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
}
