/*
 * XREFs of ?DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180058540
 * Callers:
 *     <none>
 * Callees:
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x18005AC2C (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  __int64 v1; // rax
  signed int LastError; // eax
  unsigned int v3; // ecx
  _OWORD pvParam[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp-10h]
  unsigned int v7; // [rsp+70h] [rbp+10h] BYREF

  v7 = 0;
  v6 = 0LL;
  memset(pvParam, 0, sizeof(pvParam));
  v1 = *((int *)this + 54);
  *(_QWORD *)&pvParam[0] = 0x100000038LL;
  v5 = 0LL;
  LODWORD(v5) = *((_DWORD *)&unk_180270FA8 + 4 * v1);
  if ( SystemParametersInfoW(0x41u, 0x38u, pvParam, 3u) )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x41uLL, 0LL);
  }
  else
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    v7 = v3;
  }
  AccessibilitySettingsTelemetry::SoundSentryChangedSettingModern<unsigned long &,long &>(&v5, &v7);
}
