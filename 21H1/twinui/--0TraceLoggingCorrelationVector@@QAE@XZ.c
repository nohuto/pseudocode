/*
 * XREFs of ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x10367213
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x103672D0 (-CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x1024BAC1 (--$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z.c)
 */

TraceLoggingCorrelationVector *__thiscall TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(
        TraceLoggingCorrelationVector *this)
{
  UUID Uuid; // [esp+Ch] [ebp-14h] BYREF

  Uuid.Data1 = 0;
  *(_DWORD *)&Uuid.Data2 = 0;
  *((_BYTE *)this + 130) = 65;
  *(_DWORD *)Uuid.Data4 = 0;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  UuidCreate(&Uuid);
  TraceLoggingCorrelationVector::CreateCvFromGuid<12>(
    this,
    Uuid.Data1,
    *(int *)&Uuid.Data2,
    *(int *)Uuid.Data4,
    *(int *)&Uuid.Data4[4]);
  return this;
}
