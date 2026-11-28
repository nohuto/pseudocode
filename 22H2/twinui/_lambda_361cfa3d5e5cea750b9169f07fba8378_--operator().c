/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x1801A27AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___::Run @ 0x1801ABA80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_361cfa3d5e5cea750b9169f07fba8378___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzzz_EventWriteTransfer @ 0x1801AF1BC (McTemplateU0qzzz_EventWriteTransfer.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801BCA94 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C3D80 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  _BYTE v13[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v4 = a1[9];
  v5 = a1[10];
  v6 = a1[5];
  v11 = -1LL;
  v12 = -1LL;
  v7 = CJsonSerializer::SerializeAppBarClick(
         *(_QWORD *)(*a1 + 504LL),
         v6,
         v5,
         v4,
         *((_DWORD *)a1 + 28),
         L"AppBar",
         &v10);
  v9 = (unsigned int)v7;
  if ( v7 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v10, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzz_EventWriteTransfer(
      v8,
      (unsigned int)&ConnectedSearch_LogAppBarClickEventProcessingComplete,
      v9,
      a1[1],
      a1[5],
      a1[10]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppBarClickBGExit,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
