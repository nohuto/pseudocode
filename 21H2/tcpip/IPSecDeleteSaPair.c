/*
 * XREFs of IPSecDeleteSaPair @ 0x1C023D6BC
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023D998 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C023EFA4 (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02509B8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C023D488 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023D5D4 (IPSecDeleteOutboundSa.c)
 *     IPSecTraceSaV4 @ 0x1C024D910 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024DBFC (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // ecx
  bool v6; // zf
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v1 = 0LL;
  v2 = a1;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_9bbc16ba042435e51bff9ba1021f2980_Traceguids);
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      IPSecTraceSaV4(v2);
    else
      IPSecTraceSaV6(v2);
    v1 = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecDeleteSaPair", -1073741823);
  }
  else
  {
    v4 = a1;
    v5 = *(_DWORD *)(a1 + 504) & 2;
    if ( !v5 )
      v4 = *(_QWORD *)(v2 + 8);
    v8 = v4;
    if ( v5 )
      v2 = *(_QWORD *)(v2 + 8);
    v6 = *(_DWORD *)(v4 + 116) == 3;
    v9 = v2;
    if ( v6 )
      IPSecDeleteOutboundSa(&v9);
    IPSecDeleteInboundSa(&v8);
  }
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPSecDeleteSaPair");
  return v1;
}
