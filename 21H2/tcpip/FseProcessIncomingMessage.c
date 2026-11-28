/*
 * XREFs of FseProcessIncomingMessage @ 0x1C01B87B8
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01B8908 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_1248483641__private_IsEnabledDeviceUsage @ 0x1C00AA1F8 (Feature_1248483641__private_IsEnabledDeviceUsage.c)
 *     RtlUIntSub @ 0x1C00AA2C0 (RtlUIntSub.c)
 *     FseProcessRpcEncodedMessageData @ 0x1C01B68A4 (FseProcessRpcEncodedMessageData.c)
 *     SendInvalidVersionResponse @ 0x1C01B9E08 (SendInvalidVersionResponse.c)
 *     WPP_SF__guid_Di @ 0x1C01B9FF8 (WPP_SF__guid_Di.c)
 *     WPP_SF__guid_dDi @ 0x1C01BA0C4 (WPP_SF__guid_dDi.c)
 *     FseProcessDecodedMessage @ 0x1C01C2A64 (FseProcessDecodedMessage.c)
 *     MIDL_user_free @ 0x1C0251B00 (MIDL_user_free.c)
 */

NTSTATUS __fastcall FseProcessIncomingMessage(__int64 a1, __int64 a2, UINT a3)
{
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  NTSTATUS result; // eax
  UINT v10; // esi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // rsi
  int v15; // ebp
  int v16; // r8d
  bool v17; // al
  UINT puResult; // [rsp+70h] [rbp+8h] BYREF
  void *v19; // [rsp+78h] [rbp+10h] BYREF

  puResult = 0;
  v19 = 0LL;
  v6 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 40LL);
  if ( (unsigned int)Feature_1248483641__private_IsEnabledDeviceUsage() )
  {
    result = RtlUIntSub(a3, v7, &puResult);
    if ( result < 0 )
      return result;
    v10 = puResult;
  }
  else
  {
    v10 = a3 - 32;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_dDi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v7,
      v8,
      a1 + 24,
      v10,
      *(_DWORD *)(a2 + 4),
      *(_QWORD *)(a2 + 8));
  v11 = FseProcessRpcEncodedMessageData(*(_DWORD *)(a2 + 4), (void *)(a2 + 32), v10, &v19);
  v14 = v19;
  v15 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF__guid_Di(*((_QWORD *)WPP_GLOBAL_Control + 3), v12, v13, a1 + 24, *(_DWORD *)(a2 + 4), *(_QWORD *)(a2 + 8));
    goto LABEL_18;
  }
  v16 = *(_DWORD *)(a2 + 4);
  v17 = 1;
  if ( v6 )
  {
    v17 = v16 != 1;
  }
  else if ( v16 == 1 )
  {
LABEL_17:
    v15 = FseProcessDecodedMessage(a1, a2, v19);
    goto LABEL_18;
  }
  if ( !v17 )
    goto LABEL_17;
  SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8));
LABEL_18:
  if ( v14 )
    MIDL_user_free(v14);
  return v15;
}
