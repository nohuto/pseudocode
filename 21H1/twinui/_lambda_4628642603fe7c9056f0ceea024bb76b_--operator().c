/*
 * XREFs of _lambda_4628642603fe7c9056f0ceea024bb76b_::operator() @ 0x101F5F3C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4628642603fe7c9056f0ceea024bb76b___::Run @ 0x101FCE40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4628642603fe7c9056f0ceea024bb76b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzt_EventWriteTransfer@20 @ 0x101FF573 (_McTemplateU0qzt_EventWriteTransfer@20.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_4628642603fe7c9056f0ceea024bb76b_::operator()(_DWORD *this)
{
  int v2; // esi
  int v3; // eax
  int v4; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-24h] BYREF
  _BYTE v6[4]; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-Ch]
  int v9; // [esp+20h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionVisibilityBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v2 = this[8];
  v7 = 0;
  v8 = 0;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v3 = *this;
  v8 = -1;
  v9 = -1;
  v4 = CJsonSerializer::SerializeAttributionOverlayVisibilityChange(
         *(_DWORD *)(v3 + 304),
         this[6],
         this[7],
         v2 == 1,
         this[9],
         &v7);
  if ( v4 >= 0 )
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*this + 300), this[1], v7, 0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzt_EventWriteTransfer(v4, this[1], this[8] == 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionVisibilityBGExit,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
}
