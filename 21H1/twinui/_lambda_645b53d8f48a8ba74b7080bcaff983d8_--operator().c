/*
 * XREFs of _lambda_645b53d8f48a8ba74b7080bcaff983d8_::operator() @ 0x101F6162
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_645b53d8f48a8ba74b7080bcaff983d8___::Run @ 0x101FCE80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_645b53d8f48a8ba74b7080bcaff983d8___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzqqzzq_EventWriteTransfer@36 @ 0x101FF1C0 (_McTemplateU0qzqqzzq_EventWriteTransfer@36.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9 (-SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __usercall lambda_645b53d8f48a8ba74b7080bcaff983d8_::operator()(_DWORD *a1@<ecx>, int a2@<ebx>)
{
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  int v6; // [esp-Ch] [ebp-38h]
  int v7; // [esp-8h] [ebp-34h]
  _BYTE v8[16]; // [esp+8h] [ebp-24h] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+1Ch] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-Ch]
  int v12; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogScrollEventBGEnter,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  v3 = *a1;
  v11 = -1;
  v12 = -1;
  v4 = CJsonSerializer::SerializeSwipeEvent(*(_DWORD *)(v3 + 304), a1[9], a1[8], a1[6], a1[7], a1[11], a1[10], &v10);
  if ( v4 >= 0 )
    LOBYTE(v4) = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*a1 + 300), a1[1], v10, 0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqzzq_EventWriteTransfer(v4, a1[1], a1[8], a1[9], v6, v7, a2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogScrollEventBGExit,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
}
