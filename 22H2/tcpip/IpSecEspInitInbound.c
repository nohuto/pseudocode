/*
 * XREFs of IpSecEspInitInbound @ 0x1C0183308
 * Callers:
 *     IppReceiveEspNbl @ 0x1C017864C (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_qd @ 0x1C00FF1F8 (WPP_SF_qd.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C017C5E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C017C624 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C017DA60 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecFireDiagEvent @ 0x1C01827E8 (IPSecFireDiagEvent.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0237F78 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0244B60 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0244C70 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecValidateEspInboundOnInit @ 0x1C0244D84 (IPSecValidateEspInboundOnInit.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  int v16; // edx
  int v17; // edx
  unsigned __int32 v18; // esi
  unsigned __int32 v19; // r15d
  __int64 inited; // rbx
  _DWORD *v21; // rsi
  _DWORD *v22; // rbx
  int v23; // edx
  __int64 v24; // rcx
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  __int64 v27; // [rsp+50h] [rbp-89h] BYREF
  __int64 v28; // [rsp+58h] [rbp-81h] BYREF
  int v29[2]; // [rsp+60h] [rbp-79h] BYREF
  __int128 v30; // [rsp+68h] [rbp-71h] BYREF
  int v31; // [rsp+78h] [rbp-61h]
  __int128 v32; // [rsp+80h] [rbp-59h] BYREF
  int v33; // [rsp+90h] [rbp-49h]
  _BYTE v34[64]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v35; // [rsp+120h] [rbp+47h] BYREF

  v27 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v29 = 0LL;
  memset(v34, 0, sizeof(v34));
  v28 = 0LL;
  v31 = 0;
  v33 = 0;
  v16 = 4;
  if ( a2 )
    v16 = 6;
  v30 = 0LL;
  v32 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v16, &v30);
  IPSecGetIPsecIPAddrFromPointer(a7, v17, &v32);
  v18 = _byteswap_ulong(*a3);
  v19 = _byteswap_ulong(a3[1]);
  inited = IPsecInboundPktBailOutIfNotEnabled((__int64)&v30, v18, 50);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v18,
               v19,
               50,
               (__int64)&v30,
               (__int64)&v32,
               a8,
               (__int64)&v28,
               (__int64)&v27);
    if ( !inited )
    {
      v21 = a12;
      v22 = a9;
      IPSecGetEspSaFramingRequirements(v27, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v29, (__int64)&v35);
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v35, v23, *v22, *v21, a5) )
      {
        LODWORD(Size) = *v21;
        result = IPSecSetupEspInitInboundOperationState(v29[0], v35, (int)a3, a4, Size, v28);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v24, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_202d7abf2a0838fb63657ff9e37ebbaa_Traceguids,
      a1,
      Size);
  }
  if ( dword_1C020ABE4 )
    __debugbreak();
  IPSecGetFilterFromIPsecIPAddr(&v30, (__int64)&v32, (__int64)v34);
  IPSecFireDiagEvent(v34, 0LL, 0LL, 1u, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}
