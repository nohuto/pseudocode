/*
 * XREFs of ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180198AD0
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800FD9D0 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801AE340 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18016B7FC (-IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??R_lambda_7fe562c92c89b6d4db6f8462928ead61_@@QEBA@XZ @ 0x180198820 (--R_lambda_7fe562c92c89b6d4db6f8462928ead61_@@QEBA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(Microsoft::Diagnostics::EnterpriseData *this)
{
  bool v2; // bl

  v2 = 1;
  if ( *((_BYTE *)this + 856) )
  {
    if ( !*((_BYTE *)this + 864) || Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(this) )
      v2 = *((_QWORD *)this + 111) != 0LL;
  }
  else
  {
    v2 = 0;
  }
  _lambda_7fe562c92c89b6d4db6f8462928ead61_::operator()();
  return v2;
}
