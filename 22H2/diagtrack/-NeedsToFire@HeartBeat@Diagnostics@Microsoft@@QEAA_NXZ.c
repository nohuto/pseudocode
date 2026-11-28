/*
 * XREFs of ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A3178
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2C6C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_ebbc97f581ea27cd62e845b26ee825a5_::operator() @ 0x180137654 (_lambda_ebbc97f581ea27cd62e845b26ee825a5_--operator().c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E240 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800A31B8 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

char __fastcall Microsoft::Diagnostics::HeartBeat::NeedsToFire(Microsoft::Diagnostics::HeartBeat *this)
{
  char v1; // di
  ULONGLONG NextFireTime; // rbx

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
    return 1;
  NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(this);
  if ( NextFireTime <= Microsoft::Diagnostics::Utils::Time::QueryUbiTime() )
    return 1;
  return v1;
}
