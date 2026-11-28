/*
 * XREFs of HidpPdoPower @ 0x1C0004630
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0002850 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0004B00 (WPP_RECORDER_SF_qdqqccL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0006670 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E778 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E860 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0017B60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0018410 (WPP_RECORDER_SF_qdqqccd.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001E274 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  _IRP *v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbp
  int MinorFunction; // r14d
  int v9; // r9d
  unsigned int Status; // ebx
  int v11; // edx
  unsigned int Options; // ecx
  unsigned int v13; // ecx
  unsigned int LowPart; // eax
  POWER_STATE v15; // r14d
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // edx
  int Context; // [rsp+20h] [rbp-58h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      25,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v6 = a1 + 32;
  v7 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !(_BYTE)MinorFunction )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v9 = 28;
    goto LABEL_15;
  }
  if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
  {
    if ( CurrentStackLocation->Parameters.Create.Options )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v9 = 27;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v9 = 26;
    }
LABEL_15:
    WPP_RECORDER_SF_qdqqccL(
      *(_QWORD *)(v7 + 704),
      (_DWORD)a2,
      a3,
      v9,
      Context,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qdqqcc(
      *(_QWORD *)(v7 + 704),
      (_DWORD)a2,
      9,
      29,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3,
      22,
      CurrentStackLocation->MinorFunction);
  }
LABEL_16:
  if ( (unsigned int)(*(_DWORD *)(v6 + 4) - 3) > 2 )
  {
    if ( (_BYTE)MinorFunction )
    {
      if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
      {
        Status = 0;
        goto LABEL_49;
      }
      goto LABEL_21;
    }
    Status = -1073741101;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(v7 + 704),
        (_DWORD)a2,
        9,
        33,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48));
    }
  }
  else
  {
    if ( (_BYTE)MinorFunction )
    {
      switch ( MinorFunction )
      {
        case 1:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_qdqq(
              *(_QWORD *)(v7 + 704),
              (_DWORD)a2,
              9,
              32,
              (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              (char)v3);
            Status = v3->IoStatus.Status;
            goto LABEL_49;
          }
          goto LABEL_21;
        case 2:
          PoSetPowerState(
            *(PDEVICE_OBJECT *)(v6 + 48),
            CurrentStackLocation->Parameters.Power.Type,
            CurrentStackLocation->Parameters.Power.State);
          Options = CurrentStackLocation->Parameters.Create.Options;
          if ( !Options )
          {
            LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            *(_DWORD *)(v6 + 72) = LowPart;
            v15.SystemState = PowerSystemWorking;
            if ( LowPart != 1 )
              v15.SystemState = PowerSystemSleeping3;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              v16 = *(_QWORD *)(v6 + 64);
              v17 = *(_QWORD *)(v16 + 32);
              LOBYTE(v16) = 5;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v7 + 704),
                v16,
                9,
                30,
                (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
                v17,
                *(_DWORD *)(v6 + 8),
                *(_QWORD *)(v6 + 48),
                LOBYTE(v15.SystemState) - 1);
            }
            v3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v6 + 48), 2u, v15, CollectionPowerRequestCompletion, v3, 0LL);
            Status = 259;
            goto LABEL_53;
          }
          if ( Options != 1 )
          {
            Status = v3->IoStatus.Status;
            goto LABEL_49;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v11) = 5;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v7 + 704),
              v11,
              9,
              31,
              (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
          }
          v13 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          if ( v13 != 1 && v13 - 2 > 2 )
            goto LABEL_21;
          *(_DWORD *)(v6 + 76) = v13;
          break;
        case 3:
          break;
        default:
LABEL_21:
          Status = v3->IoStatus.Status;
          goto LABEL_49;
      }
      Status = 0;
      goto LABEL_49;
    }
    if ( *(_DWORD *)(v7 + 392) <= *(_DWORD *)(v7 + 372) )
    {
      Status = EnqueueCollectionWaitWakeIrp(v7 + 32, v6, v3);
      if ( Status == 259 )
        goto LABEL_53;
    }
    else
    {
      Status = -1073741101;
    }
  }
LABEL_49:
  PoStartNextPowerIrp(v3);
  v3->IoStatus.Status = Status;
  IofCompleteRequest(v3, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return Status;
    WPP_RECORDER_SF_qdqqccd(
      *(_QWORD *)(v7 + 704),
      v18,
      9,
      34,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3,
      22,
      MinorFunction,
      Status);
  }
LABEL_53:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      9,
      35,
      (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids);
  }
  return Status;
}
