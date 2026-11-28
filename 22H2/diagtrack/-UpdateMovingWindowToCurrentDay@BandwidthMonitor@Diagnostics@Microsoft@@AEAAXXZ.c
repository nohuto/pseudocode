/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016E2C0
 * Callers:
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18014137C (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18016DDAC (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800047B0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000578C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _lambda_5821040c50647d919255d7fa1fc090d9_::operator() @ 0x18016DCE8 (_lambda_5821040c50647d919255d7fa1fc090d9_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  unsigned __int64 v2; // r9
  _FILETIME v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+18h] BYREF
  _FILETIME v10; // [rsp+88h] [rbp+20h]
  __int64 v11; // [rsp+90h] [rbp+28h] BYREF
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 40);
  v3 = SystemTimeAsFileTime;
  v10 = SystemTimeAsFileTime;
  if ( v2 > *(_QWORD *)&SystemTimeAsFileTime )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
    {
      SystemTimeAsFileTime = v3;
      v11 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v4,
        byte_18032F83E,
        *(_QWORD *)&v3,
        v5,
        (__int64)&v11,
        (__int64)&SystemTimeAsFileTime);
      v3 = v10;
    }
    *((_FILETIME *)this + 40) = v3;
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 82);
    v12 = *((_QWORD *)this + 40);
    v11 = (__int64)v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v6,
      byte_18032F7D5,
      *(_QWORD *)&v3,
      v7,
      (__int64)&v12,
      (__int64)&SystemTimeAsFileTime,
      (__int64)&v11);
    v3 = v10;
  }
  if ( *((_QWORD *)this + 40) + 864000000000LL <= *(unsigned __int64 *)&v3 )
  {
    do
    {
      *((_QWORD *)this + 40) += 864000000000LL;
      v8 = (unsigned int)(*((_DWORD *)this + 82) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3);
      *((_DWORD *)this + 82) = v8;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v8) = 0LL;
    }
    while ( *((_QWORD *)this + 40) + 864000000000LL <= *(unsigned __int64 *)&v10 );
  }
  lambda_5821040c50647d919255d7fa1fc090d9_::operator()();
}
