/*
 * XREFs of IPsecSetS2STunnelInterfaceHndlr @ 0x1C0251630
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0233880 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0248EF4 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C02539C0 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPsecSetS2STunnelInterfaceHndlr(__int64 a1, int *a2)
{
  __int64 v3; // rbx
  int v4; // edx
  int v5; // ecx

  v3 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( v3 )
    goto LABEL_5;
  v4 = a2[1];
  v5 = *a2;
  if ( v4 )
  {
    v3 = IPSecInsertInS2STunnelInterfaceTable(v5, v4);
    if ( !v3 )
      return v3;
LABEL_5:
    WfpReportErrorIPSec(v3, "IPsecSetS2STunnelInterfaceHndlr");
    return v3;
  }
  IPSecDeleteFromS2STunnelInterfaceTable(v5);
  return v3;
}
