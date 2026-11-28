/*
 * XREFs of IpSecEspAuthCompleteInbound @ 0x1C01848B0
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0179FDC (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     IPSecFireDiagEvent @ 0x1C0184108 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteInbound @ 0x1C0239AE4 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C0239BB0 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C023A144 (IPsecHandleAuthFailureInbound.c)
 *     IPSecGetEspAuthAndConfInfo @ 0x1C023CED4 (IPSecGetEspAuthAndConfInfo.c)
 *     IPSecGetOperation @ 0x1C023CFA0 (IPSecGetOperation.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C023D034 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0249230 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecCompleteAuth @ 0x1C024BAD0 (IPSecCompleteAuth.c)
 *     IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024BD80 (IPSecGetTruncatedHashLenFromAuthInfo.c)
 *     IPSecInitConf @ 0x1C024BF54 (IPSecInitConf.c)
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  SIZE_T TruncatedHashLenFromAuthInfo; // r14
  int IsInboundContextCryptoBypass; // r13d
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r10d
  int SpiFromSecurityOperationInfo; // eax
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v19; // [rsp+58h] [rbp-41h] BYREF
  __int64 v20; // [rsp+60h] [rbp-39h]
  _BYTE Source1[64]; // [rsp+70h] [rbp-29h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 280);
  v6 = *(_QWORD *)(*(_QWORD *)(SecurityContext + 8) + 192LL) + 16LL * *(unsigned int *)(SecurityContext + 24);
  v20 = *(_QWORD *)(SecurityContext + 8);
  v19 = v5;
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(v5);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v10 = IPSecCompleteAuth(v9, SecurityContext + 256, Source1);
  if ( !v10 )
  {
    _InterlockedExchangeAdd64(&qword_1C0202B58, *(unsigned int *)(SecurityContext + 296));
    if ( IsInboundContextCryptoBypass
      || TruncatedHashLenFromAuthInfo == RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo)
      || (_InterlockedIncrement(&dword_1C0202B04),
          _InterlockedIncrement(&dword_1C0202B28),
          (v10 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0) )
    {
      *(_DWORD *)(SecurityContext + 292) = 1;
      if ( (unsigned int)IPSecGetOperation(v6) == 4 )
      {
        v17 = 0LL;
        IPSecGetEspAuthAndConfInfo(v11, &v19, &v17);
        *(_QWORD *)(SecurityContext + 248) = v17;
        v18[0] = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v12));
        v18[1] = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
        v13 = IPSecIsInboundContextCryptoBypass(SecurityContext);
        IPSecInitConf(
          v14,
          (unsigned int)v18,
          SecurityContext + 304,
          TruncatedHashLenFromAuthInfo,
          SecurityContext + 400,
          SecurityContext + 32,
          v13);
        return 0LL;
      }
      v10 = IPSecSignalTransformCompleteInbound(a1);
      if ( !v10 )
        return 0LL;
    }
  }
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v20, v6);
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v6);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v10, a1);
  if ( dword_1C020AAAC )
    __debugbreak();
  return (unsigned int)v10;
}
