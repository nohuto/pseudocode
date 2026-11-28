/*
 * XREFs of ?UpdateScaleContext@@YGXXZ @ 0x103EA93D
 * Callers:
 *     ??R?$__func@V_lambda_dfd8b4a3d807ac0434855b03fc7f177a_@@$$A6GXXZ@__function@wistd@@UAEXXZ @ 0x101B4140 (--R-$__func@V_lambda_dfd8b4a3d807ac0434855b03fc7f177a_@@$$A6GXXZ@__function@wistd@@UAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SGXXZ @ 0x103EAA43 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SGXXZ.c)
 */

void __thiscall UpdateScaleContext(void *this)
{
  int v1; // ecx
  _BYTE v2[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&ApplicabilityEngine_ETW_Provider_Context,
      (const EVENT_DESCRIPTOR *)UpdateScaleContext_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v2);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&ApplicabilityEngine_ETW_Provider_Context,
      (const EVENT_DESCRIPTOR *)UpdateScaleContext_Stop,
      v1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v2);
}
