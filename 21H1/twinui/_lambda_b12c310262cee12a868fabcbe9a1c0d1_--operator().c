/*
 * XREFs of _lambda_b12c310262cee12a868fabcbe9a1c0d1_::operator() @ 0x101F65B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___::Run @ 0x101FCF20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b12c310262cee12a868fabcbe9a1c0d1___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzzz_EventWriteTransfer@24 @ 0x101FF9D9 (_McTemplateU0qzzz_EventWriteTransfer@24.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_b12c310262cee12a868fabcbe9a1c0d1_::operator()(_DWORD *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // ecx
  _BYTE v5[16]; // [esp+8h] [ebp-24h] BYREF
  _BYTE v6[4]; // [esp+18h] [ebp-14h] BYREF
  int v7; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-Ch]
  int v9; // [esp+24h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v7 = 0;
  v8 = 0;
  v9 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v2 = *this;
  v8 = -1;
  v9 = -1;
  v3 = CJsonSerializer::SerializeAppBarClick(
         *(_DWORD *)(v2 + 304),
         this[5],
         this[12],
         this[10],
         this[11],
         this[16],
         L"AppBar",
         &v7);
  if ( v3 >= 0 )
    LOBYTE(v3) = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*this + 300), this[1], v7, 0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzz_EventWriteTransfer(v3, this[1], this[5], this[12]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickBGExit,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
}
