/*
 * XREFs of ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016C0CC
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800DA830 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800FDCD0 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016B2AC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180199130 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF85C (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??R_lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_@@QEBA@XZ @ 0x18016B040 (--R_lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_@@QEBA@XZ.c)
 *     ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AE904 (-IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  bool IsSettingsStillValid; // [rsp+50h] [rbp+8h]

  IsSettingsStillValid = Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(this);
  _lambda_0edf64bd5d468b42a674fa4c1d4eb1e0_::operator()();
  return IsSettingsStillValid;
}
