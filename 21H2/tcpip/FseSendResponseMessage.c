/*
 * XREFs of FseSendResponseMessage @ 0x1C01B9518
 * Callers:
 *     SendInvalidMessageTypeResponse @ 0x1C01B9D58 (SendInvalidMessageTypeResponse.c)
 *     SendInvalidVersionResponse @ 0x1C01B9E08 (SendInvalidVersionResponse.c)
 * Callees:
 *     FseWskEnqueueOp @ 0x1C01B7B00 (FseWskEnqueueOp.c)
 *     CreateMessageContext @ 0x1C01B8564 (CreateMessageContext.c)
 *     WPP_SF__guid_dD @ 0x1C01BA060 (WPP_SF__guid_dD_ea_1C01BA060.c)
 *     WPP_SF__guid_iq @ 0x1C01BA138 (WPP_SF__guid_iq.c)
 */

int __fastcall FseSendResponseMessage(__int64 a1, __int64 a2, int a3, int a4, void *a5, unsigned int a6)
{
  int result; // eax
  __int64 v10; // r8
  _SLIST_ENTRY *v11; // rbx
  _SLIST_ENTRY *v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  result = CreateMessageContext(*(_QWORD *)(a1 + 104), a2, a3, 1, a4, a5, a6, 0LL, &v12);
  if ( result >= 0 )
  {
    v11 = v12 + 7;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF__guid_iq(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v10, a1 + 24, a2, &v12[7]);
    return FseWskEnqueueOp(v11, (__int64)FseWskOpSend);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    return WPP_SF__guid_dD(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v10, a1 + 24, result, a4);
  }
  return result;
}
