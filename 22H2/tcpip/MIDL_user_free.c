/*
 * XREFs of MIDL_user_free @ 0x1C0250A50
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B4108 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B4270 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B4410 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B45E0 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B4718 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B4B80 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01B6C08 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
