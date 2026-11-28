/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1024BEDA
 * Callers:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024C2B4 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 *     ?Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x1024D2C7 (-Set@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BA52 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 */

_BYTE *__thiscall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(_BYTE *this, int a2)
{
  UUID Uuid; // [esp+Ch] [ebp-18h] BYREF

  Uuid.Data1 = 0;
  *(_DWORD *)&Uuid.Data2 = 0;
  this[130] = -127;
  *(_DWORD *)Uuid.Data4 = 0;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UuidCreate(&Uuid);
  TraceLoggingCorrelationVector::CreateCvFromGuid<16>(
    this,
    Uuid.Data1,
    *(int *)&Uuid.Data2,
    *(int *)Uuid.Data4,
    *(int *)&Uuid.Data4[4]);
  return this;
}
