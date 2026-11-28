/*
 * XREFs of _lambda_0c4e96198abbf8ac16de1136bddafb9a_::operator() @ 0x101F546E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0c4e96198abbf8ac16de1136bddafb9a___::Run @ 0x101FCCC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0c4e96198abbf8ac16de1136bddafb9a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_0c4e96198abbf8ac16de1136bddafb9a_::operator()(_DWORD *this)
{
  int v2; // eax
  _BYTE v3[4]; // [esp+8h] [ebp-14h] BYREF
  int v4; // [esp+Ch] [ebp-10h] BYREF
  int v5; // [esp+10h] [ebp-Ch]
  int v6; // [esp+14h] [ebp-8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
  v2 = *this;
  v5 = -1;
  v6 = -1;
  if ( CJsonSerializer::SerializeAppBarClick(
         *(_DWORD *)(v2 + 304),
         this[5],
         this[12],
         this[10],
         this[11],
         this[16],
         L"ContextMenu",
         &v4) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*this + 300), this[1], v4, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v4);
}
