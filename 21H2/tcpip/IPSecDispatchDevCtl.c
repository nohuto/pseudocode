/*
 * XREFs of IPSecDispatchDevCtl @ 0x1C0233880
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186DE0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C024A534 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 *     IPSecDecrementActiveOperationCount @ 0x1C024A568 (IPSecDecrementActiveOperationCount.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02506F8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02509B8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0250AA4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C0250B70 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0250C5C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0250DF0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C025118C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0251460 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x1C0251510 (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C02515C0 (IPsecQueryOffloadDone.c)
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C0251630 (IPsecSetS2STunnelInterfaceHndlr.c)
 */

__int64 __fastcall IPSecDispatchDevCtl(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int updated; // eax
  _DWORD *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // edi
  unsigned int v22; // [rsp+50h] [rbp+18h] BYREF

  v22 = 0;
  if ( (unsigned __int8)IPSecCheckDriverUnloadingAndIncrementOperationCount() )
    goto LABEL_2;
  v6 = *(_DWORD **)(v3 + 184);
  *(_DWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  v7 = *(_QWORD *)(v3 + 24);
  v8 = v6[6];
  v4 = (unsigned int)v6[4];
  v9 = v6[2];
  if ( v8 > 0x128008 )
  {
    v15 = v8 - 1212428;
    if ( v15 )
    {
      v16 = v15 - 4;
      if ( v16 )
      {
        v17 = v16 - 8;
        if ( v17 )
        {
          v18 = v17 - 4;
          if ( v18 )
          {
            if ( v18 != 12 )
              goto LABEL_2;
            updated = IPsecSetS2STunnelInterfaceHndlr(v4, v7);
          }
          else
          {
            updated = IPSecNotifyStatusHndlr(v4, v7);
          }
        }
        else
        {
          updated = IPSecUpdateSaInfoHndlr(v4, v7);
        }
      }
      else
      {
        updated = IPSecResponderCreateSPIHndlr(v4, v9, v7, v7, (__int64)&v22);
      }
    }
    else
    {
      updated = IPSecExpireInboundDeleteOutboundSaHndlr(v4, v7);
    }
  }
  else if ( v8 == 1212424 )
  {
    updated = IPSecDeleteInboundOutboundSaPairHndlr(v4, v7);
  }
  else
  {
    v10 = v8 - 1196052;
    if ( v10 )
    {
      v11 = v10 - 12;
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( v13 )
          {
            v14 = v13 - 16340;
            if ( v14 )
            {
              if ( v14 == 4 )
              {
                updated = IPSecUpdateLarvalInboundSaHndlr(v4, v7);
                goto LABEL_28;
              }
LABEL_2:
              updated = WfpReportAppErrorAsNtStatus(v4, (int)"IPSecDispatchDevCtl", -1073741823);
              goto LABEL_28;
            }
            updated = IPSecAddOutboundSaHndlr(v4, v7);
          }
          else
          {
            updated = IPsecGetS2STunnelInterfaceHndlr(v4, v7, v9, v7, (__int64)&v22);
          }
        }
        else
        {
          updated = IPSecQuerySaPropertiesHndlr(v4, v9, v7, v7, (__int64)&v22);
        }
      }
      else
      {
        updated = IPsecQueryOffloadDone(v9, v7, &v22);
      }
    }
    else
    {
      updated = IPSecQueryGlobalStatisticsHndlr(v9, v7, &v22);
    }
  }
LABEL_28:
  v19 = WfpErrorToNtStatus(updated);
  v20 = v19;
  if ( v19 != 259 )
  {
    *(_QWORD *)(a2 + 56) = v22;
    *(_DWORD *)(a2 + 48) = v19;
    IofCompleteRequest((PIRP)a2, 0);
  }
  IPSecDecrementActiveOperationCount();
  return v20;
}
