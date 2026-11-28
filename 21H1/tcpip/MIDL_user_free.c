/*
 * XREFs of MIDL_user_free @ 0x1C0250A30
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B57E8 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B5950 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B5AF0 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B5CC0 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B5DF8 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B6260 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01B82E8 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
