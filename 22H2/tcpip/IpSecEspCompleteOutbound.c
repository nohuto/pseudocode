/*
 * XREFs of IpSecEspCompleteOutbound @ 0x1C0244F3C
 * Callers:
 *     IppAddEspHeader @ 0x1C0178070 (IppAddEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     WfpErrorToNtStatus @ 0x1C014AC58 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C0180268 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C01827E8 (IPSecFireDiagEvent.c)
 *     IPSecSignalTransformCompleteOutbound @ 0x1C0239B60 (IPSecSignalTransformCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x1C024BAF0 (IPSecCompleteAuth.c)
 *     IPSecCompleteConf @ 0x1C024BBC0 (IPSecCompleteConf.c)
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2)
{
  __int64 SecurityContext; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rsi
  unsigned int v8; // r15d
  unsigned int v9; // r8d
  unsigned int v10; // edi
  int v11; // edx
  __int64 v13; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[64]; // [rsp+50h] [rbp-78h] BYREF

  LODWORD(v13) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = SecurityContext;
  v6 = *(_QWORD *)(SecurityContext + 352);
  v7 = *(_QWORD *)(SecurityContext + 320);
  if ( !v6 )
    goto LABEL_6;
  v8 = *((unsigned __int8 *)&unk_1C01FE8C8 + 192 * *(unsigned __int8 *)(v6 + 1));
  if ( !IPSecCompleteAuth(v6, SecurityContext + 328, Src) )
  {
    if ( a2 )
      memmove(a2, Src, v8);
    _InterlockedExchangeAdd64(&qword_1C0202CD0, *(unsigned int *)(v5 + 380));
LABEL_6:
    if ( v7 )
    {
      if ( IPSecCompleteConf(v7, (int)v5 + 104, 1, *(_DWORD *)v5 & 0x200, (PUCHAR)(v5 + 388), (__int64)&v13) )
        goto LABEL_8;
      if ( (_DWORD)v13 && a2 )
        memmove(a2, (const void *)(v5 + 440), (unsigned __int8)byte_1C01FEE3B[48 * *(unsigned __int8 *)(v7 + 1)]);
      if ( v6 )
        _InterlockedExchangeAdd64(
          &qword_1C0202CC0,
          *(unsigned int *)(v5 + 380)
        - (unsigned __int64)(unsigned __int8)byte_1C01FEE38[48 * *(unsigned __int8 *)(v7 + 1)]
        - 8);
      else
        _InterlockedExchangeAdd64(&qword_1C0202CC0, *(unsigned int *)(v5 + 380));
    }
    IPSecSignalTransformCompleteOutbound(a1, v5);
    return 0LL;
  }
LABEL_8:
  IPSecGetCurrentSecurityInfo(*(_QWORD *)(v5 + 88), *(_DWORD *)(v5 + 372));
  v10 = WfpErrorToNtStatus(v9);
  IPSecFireDiagEvent((_BYTE *)(v5 + 8), 0LL, 0LL, 0, v11, v10, a1);
  if ( dword_1C020ABE0 )
    __debugbreak();
  return v10;
}
