/*
 * XREFs of WfpAleAuditEvent @ 0x1C013EC58
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001A9C8 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001C5A0 (WfpAleAuthorizeReceive.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0049BDC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004B4C0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005771C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeSend @ 0x1C005BBC4 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     RtlStringCbCopyW @ 0x1C013EBCC (RtlStringCbCopyW.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1C013EE84 (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WfpReportSysErrorAsHResult @ 0x1C014ACD0 (WfpReportSysErrorAsHResult.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleAuditEvent(
        unsigned int a1,
        __int16 a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  __int64 v18; // r14
  const WCHAR *v19; // r12
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  const wchar_t *v24; // rsi
  size_t v25; // rdi
  __int64 v26; // rax
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  PDEVICE_OBJECT *result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+20h] [rbp-E0h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+28h] [rbp-D8h]
  size_t cbDest; // [rsp+30h] [rbp-D0h]
  _QWORD v33[102]; // [rsp+40h] [rbp-C0h] BYREF

  v18 = a3;
  cbDest = a5;
  pszSrc = a4;
  memset(v33, 0, sizeof(v33));
  v19 = 0LL;
  LODWORD(v33[34]) = a11;
  v33[35] = a15;
  LODWORD(v33[42]) = a16;
  pszDest = 0LL;
  v33[33] = v18;
  LOWORD(v33[43]) = a2;
  LODWORD(v33[36]) = a1;
  v33[44] = a12;
  v33[40] = a13;
  v33[41] = a14;
  if ( a1 <= 0x1423 )
  {
    LODWORD(v33[0]) = 4;
  }
  else
  {
    v20 = 5;
    if ( a1 > 0x1425 )
      v20 = 3;
    LODWORD(v33[0]) = v20;
  }
  v21 = 0LL;
  if ( a7 )
    v22 = **(_QWORD **)(a7 + 16);
  else
    v22 = 0LL;
  WfpAlepConvertAddressAndPortToSockAddr(a6, v22, a8, &v33[1]);
  WfpAlepConvertAddressAndPortToSockAddr(v23, a9, a10, &v33[17]);
  v24 = pszSrc;
  if ( !pszSrc )
    goto LABEL_14;
  v25 = cbDest;
  v26 = WfpPoolAllocNonPaged(cbDest, 0x4B656C41u, &pszDest);
  v19 = (const WCHAR *)pszDest;
  v21 = v26;
  if ( !v26 )
  {
    v27 = RtlStringCbCopyW(pszDest, v25, v24);
    if ( v27 < 0 )
    {
      result = (PDEVICE_OBJECT *)WfpReportSysErrorAsHResult(v28, "RtlStringCbCopyW", (unsigned int)v27);
      v21 = (__int64)result;
      goto LABEL_15;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&v33[37], v19);
LABEL_14:
    result = (PDEVICE_OBJECT *)KfdAuditEvent(v33);
LABEL_15:
    if ( !v21 )
      return result;
  }
  if ( v19 )
    WfpPoolFree((void **)&pszDest);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_d(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_fbfb3411a69438bb724036ceacefb1bd_Traceguids,
                               a1);
  }
  return result;
}
