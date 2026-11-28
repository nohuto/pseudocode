/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AAEJPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1021027D
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AAEXPAV?$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1020F9A3 (-_CleanErrorQueue@CUploadQueueManager@@AAEXPAV-$CCoSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AAEJXZ @ 0x10210359 (-_ScheduleRetryTimer@CUploadQueueManager@@AAEJXZ.c)
 */

int __thiscall CUploadQueueManager::_ReQueueAndRetry(CUploadQueueManager *this, _DWORD *a2)
{
  int RoomAt; // esi
  unsigned int v4; // ebx
  int v5; // edx
  _DWORD *v6; // ecx
  _DWORD *v8; // [esp+10h] [ebp-24h]
  _BYTE v9[20]; // [esp+18h] [ebp-1Ch] BYREF

  RoomAt = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 29) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectedSearch_ErrorInstDroppedRetry,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v9);
    CUploadQueueManager::_CleanErrorQueue(a2);
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 6);
    v4 = 0;
    do
    {
      if ( v4 >= a2[1] )
        break;
      v8 = (_DWORD *)(4 * v4 + *a2);
      RoomAt = CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
                 (unsigned int *)this + 7,
                 v4);
      v5 = 4 * v4;
      if ( RoomAt >= 0 )
      {
        v6 = (_DWORD *)(v5 + *((_DWORD *)this + 7));
        if ( v6 )
          *v6 = *v8;
        *(_DWORD *)(v5 + *a2) = 0;
      }
      ++v4;
    }
    while ( RoomAt >= 0 );
    if ( this != (CUploadQueueManager *)-24 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
    if ( RoomAt >= 0 && !*((_BYTE *)this + 108) )
      return CUploadQueueManager::_ScheduleRetryTimer(this);
  }
  return RoomAt;
}
