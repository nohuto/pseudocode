/*
 * XREFs of _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x1801A50A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___::Run @ 0x1801ADA40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_987352001cf07d1dc9566ad6f3b2d2eb___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801B0C6C (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801C0B10 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C5C50 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  const char *v8; // rcx
  unsigned __int16 *v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  _BYTE v12[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v4 = (const unsigned __int16 *)a1[6];
  v5 = a1[5];
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateFallback(*(CJsonSerializer **)(*a1 + 504LL), v5, v4, &v9) >= 0 )
  {
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v9, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v8 = &word_1804A34A3[1];
      if ( a1[6] )
        v8 = (const char *)a1[6];
      McTemplateU0qzz_EventWriteTransfer(
        (_DWORD)v8,
        (unsigned int)&ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v7,
        a1[1],
        (__int64)v8);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateFallbackEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
