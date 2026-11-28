/*
 * XREFs of MIDL_user_free @ 0x1C0251B00
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B5BF8 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B5D60 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B5F00 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B60D0 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B6208 (FseCreatePortReserveRequestMessage.c)
 *     FseMidlObjectEncode @ 0x1C01B6670 (FseMidlObjectEncode.c)
 *     FseProcessIncomingMessage @ 0x1C01B87B8 (FseProcessIncomingMessage.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
