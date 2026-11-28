/*
 * XREFs of _lambda_7294a512da4f3adea0027a41d6ab3116_::operator() @ 0x101F623E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7294a512da4f3adea0027a41d6ab3116___::Run @ 0x101FCEA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7294a512da4f3adea0027a41d6ab3116___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzz_EventWriteTransfer@20 @ 0x101FF60F (_McTemplateU0qzz_EventWriteTransfer@20.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC (-SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_7294a512da4f3adea0027a41d6ab3116_::operator()(int this)
{
  int v2; // eax
  int v3; // ecx
  char v4; // al
  const WCHAR *v5; // ecx
  _BYTE v6[16]; // [esp+Ch] [ebp-24h] BYREF
  _BYTE v7[4]; // [esp+1Ch] [ebp-14h] BYREF
  unsigned __int16 *v8; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+24h] [ebp-Ch]
  int v10; // [esp+28h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateFallbackEventBGEnter,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  v2 = *(_DWORD *)this;
  v9 = -1;
  v10 = -1;
  if ( CJsonSerializer::SerializeTemplateFallback(
         *(CJsonSerializer **)(v2 + 304),
         *(_QWORD *)(this + 24),
         *(const unsigned __int16 **)(this + 32),
         &v8) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*(_DWORD *)this + 300), *(_DWORD *)(this + 4), v8, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v5 = *(const WCHAR **)(this + 32);
      if ( !v5 )
        v5 = &pszDefault;
      McTemplateU0qzz_EventWriteTransfer(v4, *(_DWORD *)(this + 4), v5);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateFallbackEventBGExit,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
}
