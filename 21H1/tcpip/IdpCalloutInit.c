/*
 * XREFs of IdpCalloutInit @ 0x1C02548BC
 * Callers:
 *     IdpMainInit @ 0x1C025D734 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  int v4; // [rsp+20h] [rbp-40h] BYREF
  GUID v5; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v7)(_WORD *, __int64, __int64, __int64, __int64, int, _DWORD *); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v8)(); // [rsp+48h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp-10h]

  v6 = 0LL;
  v9 = 0LL;
  v4 = 0;
  v7 = IdpCalloutClassifyV6;
  v8 = IdpCalloutNotifyV6;
  v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0(&v5, &v4);
  if ( v0 < 0
    || (gIdpCalloutInitV6 = 1,
        v7 = IdpCalloutClassifyV4,
        v8 = IdpCalloutNotifyV4,
        v5 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(&v5, &v4),
        v0 < 0) )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
  }
  else
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v2 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  if ( v2 )
    WfpReportError(v2, (int)"IdpCalloutInit");
  return v2;
}
