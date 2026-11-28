/*
 * XREFs of IPsecGetS2STunnelInterfaceHndlr @ 0x1C0251510
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249040 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C02539C0 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C0253A08 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecGetS2STunnelInterfaceHndlr(__int64 a1, int *a2, unsigned int a3, int *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  int v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v10[0] = 0;
  *a5 = 0;
  v8 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v8
    || (v8 = IPSecLookupS2STunnelInterfaceTable(*a2, v10)) != 0
    || (v8 = IPSecCheckMethodBufferedOutputParam(a3, 8LL)) != 0 )
  {
    WfpReportErrorIPSec(v8, "IPsecGetS2STunnelInterfaceHndlr");
  }
  else
  {
    *a4 = *a2;
    a4[1] = v10[0];
    *a5 = 8;
  }
  return v8;
}
