/*
 * XREFs of FseProcessRpcEncodedMessageData @ 0x1C01B68A4
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B87B8 (FseProcessIncomingMessage.c)
 * Callees:
 *     Feature_232944953__private_IsEnabledDeviceUsage @ 0x1C00AA1A4 (Feature_232944953__private_IsEnabledDeviceUsage.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     FseMidlObjectDecode @ 0x1C01B6410 (FseMidlObjectDecode.c)
 */

__int64 __fastcall FseProcessRpcEncodedMessageData(int a1, void *a2, unsigned int a3, _QWORD *a4)
{
  __int64 (__fastcall *v4)(); // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = PORT_TRACKER_MESSAGE0_MARSHAL_Decode;
  v10 = 0LL;
  *a4 = 0LL;
  if ( a1 != 1 )
    v4 = 0LL;
  if ( !(unsigned int)Feature_232944953__private_IsEnabledDeviceUsage() || v4 )
  {
    result = FseMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))v4, a2, a3, &v10);
    if ( (int)result >= 0 )
      *a4 = v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids,
        a1);
    return 3221225485LL;
  }
  return result;
}
