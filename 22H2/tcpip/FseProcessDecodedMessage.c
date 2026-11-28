/*
 * XREFs of FseProcessDecodedMessage @ 0x1C01C0D34
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B6C08 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1C01B549C (FseRemoveMessageContextFromPartitionQueue.c)
 *     PopulateResponseData @ 0x1C01B7EE8 (PopulateResponseData.c)
 *     SendInvalidMessageTypeResponse @ 0x1C01B7FD8 (SendInvalidMessageTypeResponse.c)
 *     WPP_SF_Di @ 0x1C01C0EEC (WPP_SF_Di_ea_1C01C0EEC.c)
 *     WPP_SF_DiD @ 0x1C01C0F48 (WPP_SF_DiD_ea_1C01C0F48.c)
 */

__int64 __fastcall FseProcessDecodedMessage(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rsi
  KIRQL v9; // bl
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 )
    return 0LL;
  v5 = *(_QWORD *)(a2 + 8);
  switch ( *a3 )
  {
    case 4096:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v11 = 11LL;
LABEL_20:
      WPP_SF_Di(*((_QWORD *)v10 + 3), v11, a3, 1LL, v5);
      return 0LL;
    case 4097:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v11 = 12LL;
      goto LABEL_20;
    case 4353:
    case 8193:
    case 8195:
      v13 = 0LL;
      FseRemoveMessageContextFromPartitionQueue(a1, v5, 1, (__int64)&v13);
      v8 = v13;
      if ( v13 )
      {
        v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v13 + 8));
        PopulateResponseData(*(_DWORD *)(v8 + 84), *(_DWORD *)(v8 + 80), 0, a3 + 2, *(_QWORD *)(v8 + 96));
        *(_BYTE *)(v8 + 32) = 1;
        KeSetEvent((PRKEVENT)(v8 + 40), 0, 0);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 8), v9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 64), 0xFFFFFFFF) == 1 )
          (*(void (**)(void))(v8 + 72))();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3), v6, v7, *(unsigned int *)(a2 + 4), *(_QWORD *)(a2 + 8), *a3);
      }
      break;
    default:
      SendInvalidMessageTypeResponse(a1, 1u, *(_QWORD *)(a2 + 8), *a3);
      break;
  }
  return 0LL;
}
