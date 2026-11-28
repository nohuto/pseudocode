/*
 * XREFs of ExpressInitializeObffValue @ 0x1C0040398
 * Callers:
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006C28 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDLLL @ 0x1C0024B80 (WPP_RECORDER_SF_DDLLL.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C003E024 (PciEvaluateDsmMethodForObff.c)
 */

char __fastcall ExpressInitializeObffValue(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-48h]

  if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 && (*(_DWORD *)(a1 + 52) & 0xC0000) != 0 )
    LODWORD(v2) = (*(unsigned __int16 *)(a1 + 46) >> 13) & 3;
  else
    LODWORD(v2) = 0;
  *(_DWORD *)(a1 + 1776) = v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        LOBYTE(v2) = WPP_RECORDER_SF_DDL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                       5u,
                       4u,
                       0xBu,
                       (__int64)&WPP_d82601222a843066c5e4bf4344cde934_Traceguids,
                       *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) & 0x1F,
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       *(_DWORD *)(a1 + 1776));
    }
  }
  if ( !*(_DWORD *)a1 )
    goto LABEL_19;
  if ( *(_DWORD *)a1 != 4 )
  {
    if ( *(_DWORD *)a1 != 5 )
    {
      if ( *(_DWORD *)a1 != 6 )
        goto LABEL_34;
      goto LABEL_13;
    }
LABEL_19:
    v2 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v2 + 32) )
      goto LABEL_34;
    LODWORD(v2) = (*(_DWORD *)(a1 + 52) >> 18) & 3;
    if ( (_DWORD)v2 )
    {
      LODWORD(v2) = v2 - 1;
      if ( (_DWORD)v2 )
      {
        LODWORD(v2) = v2 - 1;
        if ( (_DWORD)v2 )
        {
          if ( (_DWORD)v2 != 1 || !*(_DWORD *)(a1 + 1776) )
            goto LABEL_34;
          v2 = *(_QWORD *)(a1 + 32);
          v4 = *(_DWORD *)(v2 + 1472);
        }
        else
        {
          v2 = *(_QWORD *)(a1 + 32);
          v4 = 3;
          if ( *(_DWORD *)(v2 + 1472) != 3 )
            v4 = 0;
        }
        *(_DWORD *)(a1 + 1776) = v4;
        goto LABEL_34;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1472LL) == 1 )
      {
        *(_DWORD *)(a1 + 1776) = 1;
        goto LABEL_34;
      }
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 1472LL) == 2 )
      {
        *(_DWORD *)(a1 + 1776) = 2;
        goto LABEL_34;
      }
    }
    *(_DWORD *)(a1 + 1776) = 0;
    goto LABEL_34;
  }
LABEL_13:
  v3 = *(_DWORD *)(a1 + 52) & 0xC0000;
  if ( v3 == 0x80000 && *(_DWORD *)(a1 + 1776) != 3 || v3 == 0x40000 && *(_DWORD *)(a1 + 1776) == 3 )
    *(_DWORD *)(a1 + 1776) = 0;
  PciEvaluateDsmMethodForObff(*(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 8) + 128LL));
  LOBYTE(v2) = -1;
  *(_WORD *)(a1 + 46) &= 0x9FFFu;
LABEL_34:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v2) = (_BYTE)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        LOBYTE(v2) = WPP_RECORDER_SF_DDLLL(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) + 864LL),
                       (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL) >> 5,
                       (*(_DWORD *)(a1 + 52) >> 18) & 3,
                       (*(unsigned __int16 *)(a1 + 46) >> 13) & 3,
                       v6);
    }
  }
  return v2;
}
