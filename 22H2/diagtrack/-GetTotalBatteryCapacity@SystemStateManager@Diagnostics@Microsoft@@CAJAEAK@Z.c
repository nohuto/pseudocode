/*
 * XREFs of ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x180186978
 * Callers:
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180184CB0 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185A90 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013011C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity(unsigned int *a1)
{
  NTSTATUS v2; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = NtPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x41B,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)(unsigned int)v2);
  if ( !OutputBuffer[1] )
  {
    v4 = 1167LL;
    v5 = 1055LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)v4);
  }
  if ( v7 < 0xE74 )
  {
    v4 = 316LL;
    v5 = 1064LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)v4);
  }
  *a1 = v7;
  return 0LL;
}
