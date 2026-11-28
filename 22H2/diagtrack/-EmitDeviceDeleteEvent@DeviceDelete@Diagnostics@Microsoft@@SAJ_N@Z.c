/*
 * XREFs of ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x180198F50
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801992F4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800043D4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006EF8 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180198CD0 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180198D6C (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent()
{
  unsigned int v0; // r8d
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  REGHANDLE v7; // rcx
  _BYTE v9[8]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v10; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[144]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[144]; // [rsp+D0h] [rbp-30h] BYREF

  AcquireSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(
    (ULONGLONG *)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
    0LL);
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v11);
  if ( (unsigned int)`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider > 5 )
  {
    if ( tlgKeywordOn(
           (__int64)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000LL) )
    {
      v9[0] = 0;
      v10 = (const wchar_t *)_TlgCVGetter::_TlgCVGetter(
                               (_TlgCVGetter *)v12,
                               (struct TraceLoggingCorrelationVector *)v11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
        v1,
        byte_1803328A0,
        v2,
        v3,
        &v10,
        (__int64)v9);
      v0 = `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider;
    }
    if ( v0 > 5
      && tlgKeywordOn(
           (__int64)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000LL) )
    {
      v9[0] = 0;
      v10 = (const wchar_t *)_TlgCVGetter::_TlgCVGetter(
                               (_TlgCVGetter *)v12,
                               (struct TraceLoggingCorrelationVector *)v11);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
        v4,
        byte_180332863,
        v5,
        v6,
        &v10,
        (__int64)v9);
    }
  }
  v7 = qword_18038A170;
  qword_18038A170 = 0LL;
  `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider = 0;
  EventUnregister(v7);
  ReleaseSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  return 0LL;
}
