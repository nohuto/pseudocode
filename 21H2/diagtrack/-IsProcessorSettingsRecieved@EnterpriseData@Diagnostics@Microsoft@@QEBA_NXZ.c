/*
 * XREFs of ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016B7FC
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA640 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800FD9D0 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016A9DC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198AD0 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF1FC (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??R_lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_@@QEBA@XZ @ 0x18016A770 (--R_lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_@@QEBA@XZ.c)
 *     ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AE2A4 (-IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  bool IsSettingsStillValid; // [rsp+50h] [rbp+8h]

  IsSettingsStillValid = Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(this);
  _lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_::operator()();
  return IsSettingsStillValid;
}
