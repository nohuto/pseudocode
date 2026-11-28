/*
 * XREFs of IPSecExpireInboundSa @ 0x1C023DAE0
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186DE0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023DA3C (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C023D488 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023D5D4 (IPSecDeleteOutboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C023E800 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStopTimerSa @ 0x1C023EAC0 (IPSecStopTimerSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C024577C (IPSecOffloadExpireSaIndication.c)
 *     IPSecTraceSaV4 @ 0x1C024D910 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024DBFC (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  __int64 started; // rbx
  char v2; // di
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  char v6; // cl
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  started = 0LL;
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) <= 1 )
  {
    *(_DWORD *)(a1 + 116) = 4;
    v4 = v8;
    v5 = *(_QWORD *)(v8 + 8);
    v9 = v5;
    if ( *(_QWORD *)(v8 + 152) )
    {
      v6 = IPSecStopTimerSa(0x800000LL, 7LL, &v8, v8 + 520);
      v4 = v8;
    }
    else
    {
      v6 = 1;
    }
    if ( v6 )
    {
      IPSecOffloadExpireSaIndication(v4);
      started = IPSecStartExpiryTimerInboundSa(v8, 60LL);
      v4 = v8;
      if ( started )
      {
        v2 = 1;
        started = 0LL;
      }
    }
    *(_QWORD *)(v4 + 8) = 0LL;
    if ( v5 )
      IPSecDeleteOutboundSa(&v9);
    if ( v2 )
      IPSecDeleteInboundSa(&v8);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids);
      a1 = v8;
    }
    if ( *(_DWORD *)(a1 + 120) == 4 )
      IPSecTraceSaV4(a1);
    else
      IPSecTraceSaV6(a1);
    started = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecExpireInboundSa", -1073741823);
  }
  if ( started )
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa");
  return started;
}
