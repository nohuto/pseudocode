/*
 * XREFs of ?UpdateScaleContext@@YAXXZ @ 0x18041D4F4
 * Callers:
 *     ??R?$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ @ 0x180149F30 (--R-$__func@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$$A6AXXZ@__function@wistd@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18041D674 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void __fastcall UpdateScaleContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      ApplicabilityEngine_ETW_Provider_Context,
      &UpdateScaleContext_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
}
