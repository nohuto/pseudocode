/*
 * XREFs of InetInspectConnectComplete @ 0x1C00F0818
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 * Callees:
 *     WfpAleAuthorizeConnectComplete @ 0x1C005CBEC (WfpAleAuthorizeConnectComplete.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectConnectComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 result; // rax
  int *v13; // rbx
  int v14; // eax
  _QWORD *v15; // rax
  __int64 DpcTimeCount; // rcx
  unsigned int v17; // edi
  int *v18; // rbx
  int v19; // eax
  ULONG v20; // ecx
  __int64 v21; // rax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-49h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v23; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-19h] BYREF

  result = (unsigned int)a6;
  if ( a6 < 0 )
    return result;
  v13 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v14 = *v13;
  if ( !*v13 )
  {
    *v13 = 3;
    v15 = v13 + 14;
    *(_OWORD *)(v13 + 14) = 0LL;
    *(_OWORD *)(v13 + 18) = 0LL;
    *(_OWORD *)(v13 + 22) = 0LL;
    *(_OWORD *)(v13 + 2) = 0LL;
    *(_OWORD *)(v13 + 6) = 0LL;
    *(_OWORD *)(v13 + 10) = 0LL;
    v13[26] = 1;
LABEL_10:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_11;
  }
  if ( v14 != 1 )
  {
    if ( v14 == 2 )
    {
      v15 = v13 + 4;
    }
    else
    {
      if ( v14 != 3 )
        goto LABEL_12;
      ++v13[26];
      v15 = v13 + 14;
    }
    goto LABEL_10;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v15 = v13 + 8;
LABEL_11:
  *v15 = DpcTimeCount;
LABEL_12:
  v17 = WfpAleAuthorizeConnectComplete(a2, *(_QWORD *)a3, a4, *(unsigned int **)(a3 + 16), a5, *(_DWORD *)(a3 + 8), a8);
  v18 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v19 = *v18;
  if ( *v18 == 1 )
  {
    memset(&v23, 0, sizeof(v23));
    KeQueryDpcWatchdogInformation(&v23);
    v20 = v23.DpcTimeCount;
    v21 = 8LL;
    goto LABEL_20;
  }
  if ( v19 == 2 )
  {
    v21 = 4LL;
    v20 = MEMORY[0xFFFFF78000000008];
LABEL_20:
    v18[v21 + 2] += v20 - v18[v21];
    goto LABEL_21;
  }
  if ( v19 == 3 )
  {
    --v18[26];
    v20 = MEMORY[0xFFFFF78000000008];
    if ( !v18[26] )
      *v18 = 0;
    v21 = 14LL;
    goto LABEL_20;
  }
LABEL_21:
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C4B & 0x10) != 0 )
  {
    v24[0] = a1;
    v24[1] = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v24,
      a1,
      a2,
      13,
      (v17 & 0x80000000) == 0,
      v17);
  }
  return v17;
}
