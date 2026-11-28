/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x14000B418
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140009220 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140091AE4 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140093A64 (ProcessLogonFailure.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B520 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ReadGpPolicyDword @ 0x14000B71C (ReadGpPolicyDword.c)
 *     EasEngineInitialize @ 0x14002F76C (EasEngineInitialize.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x140038180 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  unsigned int GpPolicyDword; // edi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  struct _tagEASPolicy *v9; // [rsp+50h] [rbp+18h] BYREF

  GpPolicyDword = ReadGpPolicyDword();
  if ( GpPolicyDword - 1 <= 2 )
    GpPolicyDword = 4;
  if ( !CEasPolicySettings::EasPolicySettings )
  {
    if ( dword_1400D0D94 )
    {
LABEL_18:
      v4 = 0;
      goto LABEL_16;
    }
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_1400D0D94 )
    {
      v3 = EasEngineInitialize();
      if ( v3 < 0 )
      {
        dword_1400D0D94 = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10LL,
            &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            (unsigned int)v3);
        }
      }
      else
      {
        CEasPolicySettings::EasPolicySettings = 1;
      }
    }
    LeaveCriticalSection(&CriticalSection);
  }
  if ( dword_1400D0D94 )
    goto LABEL_18;
  v8 = 0;
  v9 = 0LL;
  if ( EasEngineGetPolicies(a1 == 0LL, a1, 4u, &v8, &v9) >= 0 && v8 )
  {
    v4 = 0;
    v6 = 0;
    while ( *((_DWORD *)v9 + 8 * v6) != 6 )
    {
      if ( ++v6 >= v8 )
        goto LABEL_29;
    }
    v7 = 32LL * v6;
    v4 = 999;
    if ( *(_DWORD *)((char *)v9 + v7 + 16) < 0x3E7u )
      v4 = *(_DWORD *)((char *)v9 + v7 + 16);
LABEL_29:
    _FreePolicies(v8, v9);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 - 1 <= 2 )
    v4 = 4;
LABEL_16:
  if ( !GpPolicyDword )
    return v4;
  if ( v4 )
  {
    if ( GpPolicyDword >= v4 )
      return v4;
  }
  return GpPolicyDword;
}
