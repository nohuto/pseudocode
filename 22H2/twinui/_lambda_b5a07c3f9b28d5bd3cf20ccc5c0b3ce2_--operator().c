/*
 * XREFs of _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x1801A3628
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___::Run @ 0x1801ABC30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzq_EventWriteTransfer @ 0x1801AE64C (McTemplateU0qzq_EventWriteTransfer.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x1801BCC14 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C3D80 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  _BYTE v13[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v5 = *(_QWORD *)(a1 + 40);
  v11 = -1LL;
  v12 = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(*(CJsonSerializer **)(*(_QWORD *)a1 + 504LL), v5, v4 == 1, &v10);
  v9 = (unsigned int)v6;
  if ( v6 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                         *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                         *(_QWORD *)(a1 + 8),
                         v10,
                         0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzq_EventWriteTransfer(v8, v7, v9, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppVisibilityEventBGExit,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
