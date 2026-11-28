/*
 * XREFs of ?_ScheduleRetryTimer@CUploadQueueManager@@AAEJXZ @ 0x10210359
 * Callers:
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1021027D (-_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??1CRetryTimerRegistration@@QAE@XZ @ 0x1020EF68 (--1CRetryTimerRegistration@@QAE@XZ.c)
 */

int __thiscall CUploadQueueManager::_ScheduleRetryTimer(CUploadQueueManager *this)
{
  __int64 v2; // rax
  signed int LastError; // eax
  signed int v4; // ebx
  bool v5; // sf
  NTSTATUS v6; // eax
  signed int v7; // eax
  bool v8; // sf
  PVOID v9; // esi
  NTSTATUS v10; // eax
  signed int v11; // eax
  bool v12; // sf
  _DWORD *v13; // ebx
  int *v14; // ecx
  CRetryTimerRegistration *v15; // edi
  int *v17; // [esp-104h] [ebp-2B4h]
  _DWORD v18[53]; // [esp-D8h] [ebp-288h] BYREF
  size_t v19; // [esp-4h] [ebp-1B4h]
  _DWORD v20[55]; // [esp+10h] [ebp-1A0h] BYREF
  int *v21; // [esp+ECh] [ebp-C4h] BYREF
  char v22; // [esp+F0h] [ebp-C0h]
  int *v23; // [esp+F4h] [ebp-BCh]
  char v24; // [esp+F8h] [ebp-B8h]
  PVOID SubscriptionHandle; // [esp+FCh] [ebp-B4h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+100h] [ebp-B0h] BYREF
  PVOID CallbackContext; // [esp+108h] [ebp-A8h]
  char v28; // [esp+10Fh] [ebp-A1h]
  int v29; // [esp+110h] [ebp-A0h] BYREF
  int v30; // [esp+114h] [ebp-9Ch]
  int v31; // [esp+118h] [ebp-98h]
  int v32; // [esp+11Ch] [ebp-94h]
  int v33; // [esp+120h] [ebp-90h] BYREF
  int v34; // [esp+124h] [ebp-8Ch]
  int v35; // [esp+128h] [ebp-88h]
  int v36; // [esp+12Ch] [ebp-84h]
  int v37; // [esp+130h] [ebp-80h] BYREF
  int v38; // [esp+134h] [ebp-7Ch]
  int v39; // [esp+138h] [ebp-78h]
  int v40; // [esp+13Ch] [ebp-74h]
  int v41; // [esp+140h] [ebp-70h]
  int v42; // [esp+144h] [ebp-6Ch]
  int v43; // [esp+148h] [ebp-68h]
  int v44; // [esp+14Ch] [ebp-64h]
  int v45; // [esp+150h] [ebp-60h]
  int v46; // [esp+154h] [ebp-5Ch]
  int v47; // [esp+158h] [ebp-58h]
  int v48; // [esp+15Ch] [ebp-54h]
  int v49; // [esp+160h] [ebp-50h]
  int v50; // [esp+164h] [ebp-4Ch]
  int v51; // [esp+168h] [ebp-48h]
  int v52; // [esp+16Ch] [ebp-44h]
  _DWORD v53[4]; // [esp+170h] [ebp-40h] BYREF
  _SYSTEMTIME SystemTime; // [esp+180h] [ebp-30h] BYREF
  WNF_STATE_NAME StateName; // [esp+190h] [ebp-20h] BYREF
  _BYTE v56[20]; // [esp+198h] [ebp-18h] BYREF

  CallbackContext = this;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 15) + *(_QWORD *)&SystemTimeAsFileTime;
  SystemTimeAsFileTime.dwLowDateTime += *((_DWORD *)this + 30);
  memset(&SystemTime, 0, sizeof(SystemTime));
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v2);
  if ( !FileTimeToSystemTime(&SystemTimeAsFileTime, &SystemTime) )
  {
    LastError = GetLastError();
    v4 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
    return v4;
  }
  LODWORD(v19) = 176;
  memset(&v20[9], 0, v19);
  v20[0] = 0;
  v28 = 1;
  *(_SYSTEMTIME *)&v20[1] = SystemTime;
  v20[5] = 0;
  v20[6] = 1;
  v20[7] = 1440;
  v20[8] = 0;
  qmemcpy(v18, v20, sizeof(v18));
  v4 = _TbCreateEvent_220(
         0,
         v18[0],
         v18[1],
         v18[2],
         v18[3],
         v18[4],
         v18[5],
         v18[6],
         v18[7],
         v18[8],
         v18[9],
         v18[10],
         v18[11],
         v18[12],
         v18[13],
         v18[14],
         v18[15],
         v18[16],
         v18[17],
         v18[18],
         v18[19],
         v18[20],
         v18[21],
         v18[22],
         v18[23],
         v18[24],
         v18[25],
         v18[26],
         v18[27],
         v18[28],
         v18[29],
         v18[30],
         v18[31],
         v18[32],
         v18[33],
         v18[34],
         v18[35],
         v18[36],
         v18[37],
         v18[38],
         v18[39],
         v18[40],
         v18[41],
         v18[42],
         v18[43],
         v18[44],
         v18[45],
         v18[46],
         v18[47],
         v18[48],
         v18[49],
         v18[50],
         v18[51],
         v18[52],
         &v29);
  if ( v4 < 0 )
    return v4;
  v4 = SebRegisterWellKnownEvent(4, &v33, 0, 0);
  if ( v4 < 0 )
  {
LABEL_31:
    TbDeleteEvent(0, v29, v30, v31, v32);
    return v4;
  }
  v22 = 1;
  v21 = &v33;
  v4 = SebCreateDisplayOnEvent(&v37, 0);
  if ( v4 < 0 )
  {
LABEL_30:
    SebDeleteEvent(v33, v34, v35, v36, 0);
    goto LABEL_31;
  }
  v24 = 1;
  v23 = &v37;
  v6 = BiPtAssociateActivationProxy(v53, &StateName, &v29, &v21, 2, 0, 0);
  v7 = RtlNtStatusToDosError(v6);
  v4 = v7;
  v8 = v7 < 0;
  if ( v7 > 0 )
  {
    v4 = (unsigned __int16)v7 | 0x80070000;
    v8 = 1;
  }
  if ( v8 )
  {
LABEL_29:
    SebDeleteEvent(v37, v38, v39, v40, 0);
    goto LABEL_30;
  }
  v9 = CallbackContext;
  v10 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          StateName,
          0,
          CUploadQueueManager::_TimerWnfCallback,
          CallbackContext,
          0,
          0,
          1u);
  v11 = RtlNtStatusToDosError(v10);
  v4 = v11;
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v4 = (unsigned __int16)v11 | 0x80070000;
    v12 = 1;
  }
  if ( v12 )
    goto LABEL_28;
  AcquireSRWLockExclusive((PSRWLOCK)v9 + 26);
  if ( !*((_BYTE *)v9 + 108) )
  {
    v13 = operator new(0x48u);
    v14 = std::nothrow;
    if ( v13 )
    {
      v41 = v33;
      v42 = v34;
      v43 = v35;
      v44 = v36;
      v45 = v37;
      v46 = v38;
      v47 = v39;
      v48 = v40;
      v49 = v29;
      v50 = v30;
      v51 = v31;
      v52 = v32;
      *v13 = SubscriptionHandle;
      v13[1] = v49;
      v13[2] = v50;
      v13[3] = v51;
      v13[4] = v52;
      v13[5] = v45;
      v13[6] = v46;
      v13[7] = v47;
      v13[8] = v48;
      v13[9] = v41;
      v13[10] = v42;
      v13[11] = v43;
      v13[12] = v44;
      v13[13] = v53[0];
      v13[14] = v53[1];
      v13[15] = v53[2];
      v13[16] = v53[3];
      v9 = CallbackContext;
    }
    else
    {
      v13 = 0;
    }
    v15 = (CRetryTimerRegistration *)*((_DWORD *)v9 + 28);
    *((_DWORD *)v9 + 28) = 0;
    if ( v15 )
    {
      CRetryTimerRegistration::~CRetryTimerRegistration(v15);
      operator delete(v15);
      v14 = v17;
    }
    *((_DWORD *)v9 + 28) = v13;
    if ( v13 )
    {
      v4 = 0;
      *((_BYTE *)v9 + 108) = 1;
      v28 = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        McGenEventWrite_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectedSearch_RetryTimerScheduled,
          (int)v14,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v56);
    }
    else
    {
      v4 = -2147024882;
    }
  }
  if ( v9 != (PVOID)-104 )
    ReleaseSRWLockExclusive((PSRWLOCK)v9 + 26);
  if ( v28 )
  {
LABEL_28:
    BiPtDisassociateWorkItem(v53, 1);
    goto LABEL_29;
  }
  return v4;
}
