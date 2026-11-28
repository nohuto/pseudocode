/*
 * XREFs of InetInspectOffload @ 0x1C00F0B80
 * Callers:
 *     OlmQuerySegmentationOffloadSupport @ 0x1C005EF00 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF38 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpCanEnableLoopbackFastPath @ 0x1C0102404 (TcpCanEnableLoopbackFastPath.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C005F250 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall InetInspectOffload(
        __int64 a1,
        KSPIN_LOCK *a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int16 a6,
        __int64 *a7,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        unsigned __int8 a12,
        __int64 a13,
        bool *a14)
{
  __int64 v16; // rcx
  signed int IsOffloadPossible; // ebx
  __int64 v19; // [rsp+38h] [rbp-38h]
  _BYTE v20[4]; // [rsp+50h] [rbp-20h] BYREF
  char v21; // [rsp+54h] [rbp-1Ch] BYREF
  char v22; // [rsp+55h] [rbp-1Bh]
  __int16 v23; // [rsp+56h] [rbp-1Ah]
  _QWORD v24[2]; // [rsp+58h] [rbp-18h] BYREF

  v23 = a12;
  v22 = a10;
  v21 = a9;
  v20[0] = 0;
  IsOffloadPossible = WfpIsOffloadPossibleEx(a2, a3, 6LL, a5, a6, a7, a8, a11, &v21);
  if ( IsOffloadPossible >= 0 )
  {
    LOBYTE(v16) = v21;
    IsOffloadPossible = KfdCheckOffloadFastLayers(v16, v20);
    if ( IsOffloadPossible >= 0 && !v20[0] )
      HIBYTE(v23) &= 0xF0u;
  }
  if ( a14 )
    *a14 = (v23 & 0x200) != 0;
  if ( IsOffloadPossible >= 0 )
  {
    if ( (v23 & 0x100) != 0 )
    {
      if ( v22 || !a2[83] )
        IsOffloadPossible = 0;
      else
        IsOffloadPossible = a9 == 0 ? 0xC0000001 : 0;
    }
    else
    {
      IsOffloadPossible = -1073741823;
    }
  }
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x10) != 0 )
  {
    v24[1] = 0LL;
    LODWORD(v19) = IsOffloadPossible;
    v24[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v24,
      a1,
      (char)a2,
      18,
      IsOffloadPossible >= 0,
      v19);
  }
  return (unsigned int)IsOffloadPossible;
}
