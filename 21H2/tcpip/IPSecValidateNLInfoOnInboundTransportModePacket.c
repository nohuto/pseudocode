/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0242E2C
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0242B14 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0088A84 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124B8C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WPP_SF_qq @ 0x1C01326D4 (WPP_SF_qq.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C0182B88 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0182F58 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C01837C8 (WPP_SF_idqd.c)
 *     WfpBytesToString @ 0x1C01C14F4 (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C02430B0 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0243204 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        __int16 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rbp
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 SecurityRealmIdFromInFixedValues; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int128 v20; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v21[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v22[80]; // [rsp+A0h] [rbp-88h] BYREF

  v7 = *a3;
  v8 = a1;
  v20 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( v7 != *(_QWORD *)(v10 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_8e33259112723835b4faf05419973e55_Traceguids);
    }
    goto LABEL_32;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v12);
    }
    goto LABEL_32;
  }
  if ( a1 == 4 )
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v20)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v20) )
        goto LABEL_33;
      memset(v21, 0, 0x42uLL);
      memset(v22, 0, 0x42uLL);
      v16 = 16;
      if ( SecurityRealmIdFromInFixedValues )
      {
        v17 = *(_QWORD *)(SecurityRealmIdFromInFixedValues + 8);
        if ( v17 )
        {
          v18 = 16;
          if ( *(_DWORD *)SecurityRealmIdFromInFixedValues < 0x10u )
            v18 = *(_DWORD *)SecurityRealmIdFromInFixedValues;
          WfpBytesToString(v18, v17, (__int64)v21);
        }
      }
      if ( *((_QWORD *)&v20 + 1) )
      {
        if ( (unsigned int)v20 < 0x10 )
          v16 = v20;
        WfpBytesToString(v16, *((__int64 *)&v20 + 1), (__int64)v22);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_8e33259112723835b4faf05419973e55_Traceguids,
          *a3,
          v10);
      }
LABEL_32:
      v14 = WfpReportAppErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
LABEL_33:
      if ( !v14 )
        goto LABEL_35;
    }
  }
  _InterlockedIncrement(&dword_1C0203C7C);
LABEL_35:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v20 + 1);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket");
  return v14;
}
