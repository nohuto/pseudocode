/*
 * XREFs of InetInspectAcquirePort @ 0x1C00F0590
 * Callers:
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 * Callees:
 *     WfpAleValidateWildcardPortRange @ 0x1C008B784 (WfpAleValidateWildcardPortRange.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectAcquirePort(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF

  v10 = WfpAleValidateWildcardPortRange(a2, a3, a4, a5, v15, a6, a7);
  if ( !v10 )
  {
    *(_QWORD *)(a3 + 480) = a4;
    *(_WORD *)(a3 + 42) = a5;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x100u);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_11;
  }
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_9;
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = 2;
    goto LABEL_11;
  }
  if ( v12 != 1 )
  {
LABEL_9:
    v13 = 1;
    goto LABEL_11;
  }
  v13 = 3;
LABEL_11:
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT_PORT,
      (unsigned int)&v16,
      a1,
      a3,
      17,
      v13,
      0,
      a1,
      0LL);
  return v13;
}
