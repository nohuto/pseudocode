/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180147338
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeFeatureStagingReporting_::_1_::dtor$1 @ 0x1802C6882 (_Microsoft--Diagnostics--MetadataEngine--InitializeFeatureStagingReporting_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$19 @ 0x1802C6FB2 (_GetAadDeviceToken_--_1_--dtor$19.c)
 *     _GetAadDeviceToken_::_1_::dtor$18 @ 0x1802C6FC4 (_GetAadDeviceToken_--_1_--dtor$18.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$1 @ 0x1802C94B9 (_DoesUserRegionRequireConsents_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
