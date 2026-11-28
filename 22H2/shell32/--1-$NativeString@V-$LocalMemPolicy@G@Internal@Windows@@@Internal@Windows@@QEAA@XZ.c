/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18037EB40
 * Callers:
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$1 @ 0x180409E22 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$1.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x180409E48 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CFSTransfer::_IsAllowedRecycleBinOperation_::_1_::dtor$0 @ 0x18046A601 (_CFSTransfer--_IsAllowedRecycleBinOperation_--_1_--dtor$0.c)
 *     _CFSTransfer::_IsOperationUnderSameSyncRoot_::_1_::dtor$3 @ 0x18046ABFC (_CFSTransfer--_IsOperationUnderSameSyncRoot_--_1_--dtor$3.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804E6680 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$0 @ 0x1804E6ACF (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$0.c)
 *     _ShellMRTHelper::MRTHelperBase::InitializeMRTObjects_::_1_::dtor$1 @ 0x1804E6ADB (_ShellMRTHelper--MRTHelperBase--InitializeMRTObjects_--_1_--dtor$1.c)
 *     _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$3 @ 0x1804E7B81 (_ShellMRTHelper--MRTHelperBase--Resolve_--_1_--dtor$3.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18058E040 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010F934 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
