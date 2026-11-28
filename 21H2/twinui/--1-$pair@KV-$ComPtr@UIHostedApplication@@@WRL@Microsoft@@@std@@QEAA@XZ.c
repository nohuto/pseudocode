/*
 * XREFs of ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x1801505D0
 * Callers:
 *     _details::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView___::begin_::_1_::dtor$0 @ 0x1800F88E6 (_details--ObjectArrayAdapterImpl_IApplicationView_Microsoft--WRL--ComPtr_IApplicationView___--be.c)
 *     _details::ObjectArrayAdapterImpl_IApplicationView_Microsoft::WRL::ComPtr_IApplicationView___::end_::_1_::dtor$0 @ 0x1800F8929 (_details--ObjectArrayAdapterImpl_IApplicationView_Microsoft--WRL--ComPtr_IApplicati_ea_1800F8929.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$1 @ 0x1800FBF84 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$2 @ 0x1800FBF96 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$2.c)
 *     _std::map_unsigned_long_Microsoft::WRL::ComPtr_IHostedApplication__std::less_unsigned_long__std::allocator_std::pair_unsigned_long_const__Microsoft::WRL::ComPtr_IHostedApplication_______::operator[]_::_1_::dtor$1 @ 0x180150CCE (_std--map_unsigned_long_Microsoft--WRL--ComPtr_IHostedApplication__std--less_unsign_ea_180150CCE.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$2 @ 0x180152394 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$2.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$1 @ 0x18017C197 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$1.c)
 *     __lambda_ea9241ebdeba2d86efd1d019ab7a7d43_::operator()_::_1_::dtor$2 @ 0x18017C1A3 (__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_--operator()_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$1 @ 0x180195883 (_CompactOverlayPositioner--ControlGained_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlGained_::_1_::dtor$2 @ 0x18019588F (_CompactOverlayPositioner--ControlGained_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$1_0 @ 0x180196238 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$1_0.c)
 *     _CompactOverlayPositioner::ControlGainedHelper_::_1_::dtor$2_0 @ 0x180196244 (_CompactOverlayPositioner--ControlGainedHelper_--_1_--dtor$2_0.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$1 @ 0x180196421 (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ControlLostHelper_::_1_::dtor$2 @ 0x18019642D (_CompactOverlayPositioner--ControlLostHelper_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$2 @ 0x180196B47 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$3 @ 0x180196B53 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$1 @ 0x1801973DB (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::dtor$2 @ 0x1801973E7 (_CompactOverlayPositioner--GetViewSizeVectorFromObjectArray_--_1_--dtor$2.c)
 *     _CDCompShellTabThumbnail::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801EC3F4 (_CDCompShellTabThumbnail--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _ModalExperienceDialog::RefreshModalState_::_1_::dtor$1 @ 0x1802B9074 (_ModalExperienceDialog--RefreshModalState_--_1_--dtor$1.c)
 *     _Windows::Internal::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo___lambda_cef3ba3aafd407a2f9e0d318707d4b0d____::_1_::dtor$1 @ 0x1803263D6 (_Windows--Internal--COperationLambdaVar_1__lambda_cef3ba3aafd407a2f9e0d318707d4b0d__ea_1803263D6.c)
 *     _CCachedFileUpdateManager::UpdateFilesAsync_::_1_::dtor$1 @ 0x18032BB05 (_CCachedFileUpdateManager--UpdateFilesAsync_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
