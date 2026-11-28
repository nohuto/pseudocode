/*
 * XREFs of _PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor$4 @ 0x18023BB79
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>(a2 + 80);
}
