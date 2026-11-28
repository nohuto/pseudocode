/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18015A470
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x180158F98 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x180159108 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18015B3A4 (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // r14d
  const WCHAR *StringRawBuffer; // rbx
  volatile __int32 *v5; // rbx
  int v6; // r14d
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+60h] [rbp-A0h]
  int *v11; // [rsp+68h] [rbp-98h]
  int *v12; // [rsp+70h] [rbp-90h]
  int v13; // [rsp+78h] [rbp-88h] BYREF
  char v14; // [rsp+7Ch] [rbp-84h]
  int v15; // [rsp+A0h] [rbp-60h] BYREF
  const char *v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  char v18; // [rsp+B8h] [rbp-48h]
  __int64 v19; // [rsp+C0h] [rbp-40h]
  _BYTE v20[144]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v21; // [rsp+158h] [rbp+58h]
  __int128 v22; // [rsp+160h] [rbp+60h]
  __int64 v23; // [rsp+170h] [rbp+70h]

  v2 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  v9[1] = 0LL;
  v9[2] = v9;
  v9[3] = 0LL;
  v10 = 0;
  v11 = &v15;
  v12 = &v13;
  v13 = 0;
  v14 = 0;
  v18 = 0;
  v15 = 0;
  v16 = "RadioEnabledActivity";
  v17 = 0LL;
  v19 = 1LL;
  v21 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v22 = 0LL;
  v23 = 0LL;
  v9[0] = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v9,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  v5 = (volatile __int32 *)((char *)this + 264);
  if ( *((_QWORD *)this + 31) )
  {
    pftDueTime.dwLowDateTime = -10000000;
    pftDueTime.dwHighDateTime = -1;
    _InterlockedExchange(v5, 1);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), &pftDueTime, 0, 0);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((RadioSettingsTelemetry::RadioEnabledActivity *)v9);
  if ( v6 < 0 && *((_QWORD *)this + 31) )
  {
    _InterlockedExchange(v5, 0);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 31), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 31), 1);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 168LL))(*((_QWORD *)this + 32), 0LL);
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v9);
  return (unsigned int)v6;
}
