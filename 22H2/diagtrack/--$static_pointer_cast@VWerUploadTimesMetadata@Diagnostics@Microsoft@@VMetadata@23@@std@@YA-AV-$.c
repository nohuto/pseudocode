/*
 * XREFs of ??$static_pointer_cast@VWerUploadTimesMetadata@Diagnostics@Microsoft@@VMetadata@23@@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x1801A1600
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A3C2C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x18010791C (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x18012B5E0 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::static_pointer_cast<Microsoft::Diagnostics::WerUploadTimesMetadata,Microsoft::Diagnostics::Metadata>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  v3 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *(_QWORD *)(a2 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a2 + 8));
  *a1 = v3;
  a1[1] = *(_QWORD *)(a2 + 8);
  return a1;
}
