/*
 * XREFs of FseMidlObjectEncode @ 0x1C01B6670
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B5BF8 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B5D60 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B5F00 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B60D0 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B6208 (FseCreatePortReserveRequestMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     WPP_SF_Dq @ 0x1C01B69AC (WPP_SF_Dq.c)
 *     MIDL_user_free @ 0x1C0251B00 (MIDL_user_free.c)
 */

__int64 FseMidlObjectEncode(__int64 a1, ...)
{
  unsigned int *v1; // r14
  void **v2; // r15
  int v3; // edi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v8; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9[7]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF
  int v11; // [rsp+84h] [rbp+Ch]
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  va_list va; // [rsp+88h] [rbp+10h]
  void **v14; // [rsp+90h] [rbp+18h]
  unsigned int *v15; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, void **);
  v15 = va_arg(va1, unsigned int *);
  v11 = HIDWORD(a1);
  v1 = v15;
  v2 = v14;
  v3 = 0;
  v8 = 0LL;
  v10 = 0;
  v9[0] = 0LL;
  *v14 = 0LL;
  *v1 = 0;
  v4 = MesEncodeDynBufferHandleCreate(&v8, &v10, v9);
  if ( v4 )
  {
    v3 = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids,
        v4);
  }
  else
  {
    NdrMesTypeEncode3(v9[0], &unk_1C01DF480, &off_1C01C9A98, &off_1C02028F0, 0, (__int64 *)va);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_Dq(*((_QWORD *)WPP_GLOBAL_Control + 3), v5, v6, v10, v8);
    *v2 = v8;
    *v1 = v10;
  }
  if ( v3 < 0 && v8 )
    MIDL_user_free(v8);
  if ( v9[0] )
    MesHandleFree(v9[0]);
  return (unsigned int)v3;
}
