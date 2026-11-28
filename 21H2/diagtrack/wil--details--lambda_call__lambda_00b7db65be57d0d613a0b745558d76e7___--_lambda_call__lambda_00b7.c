/*
 * XREFs of wil::details::lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___::_lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___ @ 0x18009FCA8
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E3A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateCampaignFiles_::_1_::dtor$8 @ 0x1802BB899 (_Microsoft--Diagnostics--ScenarioManager--UpdateCampaignFiles_--_1_--dtor$8.c)
 * Callees:
 *     _lambda_00b7db65be57d0d613a0b745558d76e7_::operator() @ 0x1801E76B8 (_lambda_00b7db65be57d0d613a0b745558d76e7_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___::_lambda_call__lambda_00b7db65be57d0d613a0b745558d76e7___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 56) )
  {
    *(_BYTE *)(a1 + 56) = 0;
    return lambda_00b7db65be57d0d613a0b745558d76e7_::operator()();
  }
  return result;
}
