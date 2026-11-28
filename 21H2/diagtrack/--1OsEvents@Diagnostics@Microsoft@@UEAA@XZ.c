/*
 * XREFs of ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015D0F4
 * Callers:
 *     ??_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015D1A0 (--_GOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A28FC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1800F3040 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::~OsEvents(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::OsEvents::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    qword_180394D08,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v2 = this[1];
  if ( v2 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
    this[1] = 0LL;
  }
  v3 = this[2];
  if ( v3 )
  {
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
    this[2] = 0LL;
  }
  *this = (_TP_TIMER *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
