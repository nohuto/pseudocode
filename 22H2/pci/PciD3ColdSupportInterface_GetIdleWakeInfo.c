/*
 * XREFs of PciD3ColdSupportInterface_GetIdleWakeInfo @ 0x1C0054250
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005028 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DDDdddddD @ 0x1C0011838 (WPP_RECORDER_SF_DDDdddddD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciD3ColdSupportInterface_GetIdleWakeInfo(__int64 a1, int a2, _DWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rax
  __int64 result; // rax
  unsigned __int16 v8; // r9
  __int64 v9; // rdx
  char v10; // cl
  int v11; // [rsp+20h] [rbp-58h]

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 1328);
  if ( !v3 || (result = v3(*(_QWORD *)(a1 + 1296)), (int)result < 0) )
  {
    if ( a2 != 1 )
      return 3221225474LL;
    if ( *(_QWORD *)(a1 + 192) && !HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_50;
      v8 = 40;
LABEL_49:
      WPP_RECORDER_SF_DDL(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        4u,
        6u,
        v8,
        (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 32) & 0x1F,
        (*(_DWORD *)(a1 + 32) >> 5) & 7);
LABEL_50:
      *a3 = 0;
      return 0LL;
    }
    v9 = *(_QWORD *)(a1 + 144);
    if ( !*(_QWORD *)(v9 + 144) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_50;
      v8 = 41;
      goto LABEL_49;
    }
    if ( (*(_DWORD *)(v9 + 288) != 3
       || (*(_DWORD *)(*(_QWORD *)(v9 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0)
      && *(int *)(v9 + 396) <= 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_50;
      v8 = 42;
      goto LABEL_49;
    }
    if ( (*(_QWORD *)(a1 + 1400) & 0x200000000000LL) == 0
      && *(_BYTE *)(a1 + 41) == 6
      && *(_BYTE *)(a1 + 42) == 4
      && *(_DWORD *)(a1 + 1148) != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_50;
      v8 = 43;
      goto LABEL_49;
    }
    if ( (*(_QWORD *)(a1 + 1424) & 0x400000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        goto LABEL_50;
      v8 = 44;
      goto LABEL_49;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDdddddD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
        (*(unsigned __int8 *)(a1 + 1112) >> 4) & 1,
        (*(unsigned __int8 *)(a1 + 1112) >> 5) & 1,
        v11);
    v10 = *(_BYTE *)(a1 + 1112);
    if ( v10 >= 0 || *(int *)(*(_QWORD *)(a1 + 144) + 396LL) <= 1 )
    {
      if ( (v10 & 0x40) != 0 )
      {
        *a3 = 4;
      }
      else if ( (v10 & 0x20) != 0 )
      {
        *a3 = 3;
      }
      else if ( (v10 & 0x10) != 0 )
      {
        *a3 = 2;
      }
      else
      {
        if ( (v10 & 8) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            goto LABEL_50;
          }
          v8 = 46;
          goto LABEL_49;
        }
        *a3 = 1;
      }
    }
    else
    {
      *a3 = 5;
    }
    return 0LL;
  }
  return result;
}
