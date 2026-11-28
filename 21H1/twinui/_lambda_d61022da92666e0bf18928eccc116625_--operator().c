/*
 * XREFs of _lambda_d61022da92666e0bf18928eccc116625_::operator() @ 0x101F680A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d61022da92666e0bf18928eccc116625___::Run @ 0x101FCF80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d61022da92666e0bf18928eccc116625___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzq_EventWriteTransfer@20 @ 0x101FEF93 (_McTemplateU0qzq_EventWriteTransfer@20.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z @ 0x1020A17E (-SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_d61022da92666e0bf18928eccc116625_::operator()(int this)
{
  int v2; // esi
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  _BYTE v6[16]; // [esp+8h] [ebp-24h] BYREF
  _BYTE v7[4]; // [esp+18h] [ebp-14h] BYREF
  unsigned __int16 *v8; // [esp+1Ch] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-Ch]
  int v10; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppVisibilityEventBGEnter,
      this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v2 = *(_DWORD *)(this + 32);
  v8 = 0;
  v9 = 0;
  v10 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  v3 = *(_DWORD *)this;
  v9 = -1;
  v10 = -1;
  v4 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(v3 + 304),
         *(_QWORD *)(this + 24),
         v2 == 1,
         &v8);
  if ( v4 >= 0 )
    LOBYTE(v4) = CUploadQueueManager::_EnqueueRegularXLSEvent(
                   *(_DWORD *)(*(_DWORD *)this + 300),
                   *(_DWORD *)(this + 4),
                   v8,
                   0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzq_EventWriteTransfer(v4, *(_DWORD *)(this + 4), *(_DWORD *)(this + 32));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppVisibilityEventBGExit,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
}
