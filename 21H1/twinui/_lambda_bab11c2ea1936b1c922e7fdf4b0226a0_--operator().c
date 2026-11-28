/*
 * XREFs of _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::operator() @ 0x101F6698
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bab11c2ea1936b1c922e7fdf4b0226a0___::Run @ 0x101FCF40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bab11c2ea1936b1c922e7fdf4b0226a0___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzz_EventWriteTransfer@20 @ 0x101FF60F (_McTemplateU0qzz_EventWriteTransfer@20.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C1F1 (-SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::operator()(int this)
{
  int v2; // eax
  int v3; // ecx
  char v4; // al
  _BYTE v5[16]; // [esp+Ch] [ebp-24h] BYREF
  _BYTE v6[4]; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 *v7; // [esp+20h] [ebp-10h] BYREF
  int v8; // [esp+24h] [ebp-Ch]
  int v9; // [esp+28h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateRequestEventBGEnter,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v2 = *(_DWORD *)this;
  v8 = -1;
  v9 = -1;
  if ( CJsonSerializer::SerializeTemplateRequestInfo(
         *(CJsonSerializer **)(v2 + 304),
         *(_QWORD *)(this + 24),
         *(const unsigned __int16 **)(this + 32),
         &v7) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*(_DWORD *)this + 300), *(_DWORD *)(this + 4), v7, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz_EventWriteTransfer(v4, *(_DWORD *)(this + 4), *(_DWORD *)(this + 32));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateRequestEventBGExit,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
}
