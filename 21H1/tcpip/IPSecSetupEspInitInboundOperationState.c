/*
 * XREFs of IPSecSetupEspInitInboundOperationState @ 0x1C0244C60
 * Callers:
 *     IpSecEspInitInbound @ 0x1C0184C28 (IpSecEspInitInbound.c)
 * Callees:
 *     memmove @ 0x1C009C580 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C514 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C52C (WfpReportErrorIPSec.c)
 *     IPSecInitAuth @ 0x1C024BDA0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C024BF54 (IPSecInitConf.c)
 */

__int64 __fastcall IPSecSetupEspInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        size_t Size,
        __int64 a6)
{
  __int64 inited; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // ecx

  inited = 0LL;
  if ( (_DWORD)Size )
  {
    if ( (unsigned __int64)a4 - 8 < (unsigned int)Size )
    {
      inited = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecSetupEspInitInboundOperationState", -1070202875);
      goto LABEL_10;
    }
    v9 = a6;
    v10 = a6 + 304;
    memmove((void *)(a6 + 304), (const void *)(a3 + 8), (unsigned int)Size);
  }
  else
  {
    v9 = a6;
    v10 = a6 + 304;
  }
  v11 = *(_DWORD *)v9 & 0x200;
  if ( a1 )
  {
    *(_QWORD *)(v9 + 280) = a1;
    inited = IPSecInitAuth(a1, a2, v9 + 256, v10, v11);
    if ( !inited )
      return inited;
  }
  else
  {
    *(_QWORD *)(v9 + 248) = a2;
    IPSecInitConf(a2, 0, v10, 0, 0LL, v9 + 32, v11);
  }
LABEL_10:
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupEspInitInboundOperationState");
  return inited;
}
