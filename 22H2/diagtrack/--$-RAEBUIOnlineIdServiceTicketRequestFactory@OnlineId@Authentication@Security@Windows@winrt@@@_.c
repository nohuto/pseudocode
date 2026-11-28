/*
 * XREFs of ??$?RAEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@_lambda_5fe50cbf69b04d335444108b0c061a32_@@QEBA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdServiceTicketRequestFactory@23456@@Z @ 0x1801AFD30
 * Callers:
 *     ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x18011A17C (--$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 * Callees:
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUClientAttributes@Flighting@Internal@Windows@3@AEBUhstring@param@3@0@Z @ 0x18011A0A0 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 */

_QWORD *__fastcall _lambda_5fe50cbf69b04d335444108b0c061a32_::operator()<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory const &>(
        _QWORD **a1,
        _QWORD *a2)
{
  winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
    &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory,_lambda_5fe50cbf69b04d335444108b0c061a32_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
