/*
 * XREFs of ??1CRPCTimeout@@QEAA@XZ @ 0x180147AF4
 * Callers:
 *     __lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator()_::_1_::dtor$3 @ 0x1800C7D4D (__lambda_614bd1825de4bcf7cb6b053a2bc5207d_--operator()_--_1_--dtor$3.c)
 *     _CKeyboardOcclusionMitigation::_MitigateWindow_::_1_::dtor$2 @ 0x1800FA495 (_CKeyboardOcclusionMitigation--_MitigateWindow_--_1_--dtor$2.c)
 *     __lambda_4d4270277251cc850a47235fb7e5fa94_::operator()_::_1_::dtor$0 @ 0x18015138C (__lambda_4d4270277251cc850a47235fb7e5fa94_--operator()_--_1_--dtor$0.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$19 @ 0x180152496 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$19.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$8 @ 0x1801557EA (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$8.c)
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$11 @ 0x18015580E (_HostedApplicationExperienceManager--OnClientWindowReadyForPresentationChanged_--_1_--dtor$11.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$2 @ 0x1801559FB (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$2.c)
 *     __lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator()_::_1_::dtor$0 @ 0x180208294 (__lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator()_--_1_--dtor$0.c)
 *     _Windows::Internal::IUnknown_TryToReturnActivation_::_1_::dtor$0 @ 0x180208A24 (_Windows--Internal--IUnknown_TryToReturnActivation_--_1_--dtor$0.c)
 *     _CKeyboardOcclusionMitigation::_RestorePreviousWindowState_::_1_::dtor$0 @ 0x180292453 (_CKeyboardOcclusionMitigation--_RestorePreviousWindowState_--_1_--dtor$0.c)
 *     __lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator()_::_1_::dtor$2 @ 0x1802C5C80 (__lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CRPCTimeout::~CRPCTimeout(CRPCTimeout *this)
{
  CBaseRPCTimeout::Disarm(this);
}
