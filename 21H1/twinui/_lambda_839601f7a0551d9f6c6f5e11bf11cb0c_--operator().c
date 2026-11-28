/*
 * XREFs of _lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator() @ 0x101F631A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___::Run @ 0x101FCEC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_839601f7a0551d9f6c6f5e11bf11cb0c___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z @ 0x101FDD5B (-_CanLogErrorForImpression@CConnectedSearchShellService@@AAE_NPBG@Z.c)
 *     _McTemplateU0qzqzz_EventWriteTransfer@28 @ 0x101FF388 (_McTemplateU0qzqzz_EventWriteTransfer@28.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YGJPAUIStream@@PAPAG@Z @ 0x1020E94A (-ResponseStreamToString@LoggerHelpers@@YGJPAUIStream@@PAPAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 */

void __thiscall lambda_839601f7a0551d9f6c6f5e11bf11cb0c_::operator()(_DWORD *this)
{
  int v2; // eax
  const WCHAR *v3; // ecx
  const WCHAR *v4; // edx
  const WCHAR *v5; // edi
  char v6; // al
  const WCHAR *v7; // ecx
  LoggerHelpers *v8; // [esp+0h] [ebp-28h]
  struct IStream *v9; // [esp+4h] [ebp-24h]
  unsigned __int16 **v10; // [esp+8h] [ebp-20h] BYREF
  int v11; // [esp+Ch] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-18h]
  _BYTE v13[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorEventBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( this[12] )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    v11 = -1;
    v12 = -1;
    v2 = LoggerHelpers::ResponseStreamToString(v8, v9, v10);
  }
  else
  {
    v2 = 0;
  }
  if ( v2 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression((CConnectedSearchShellService *)*this, (LPCWCH)this[1]) )
  {
    v3 = (const WCHAR *)this[13];
    if ( !v3 )
      v3 = &pszDefault;
    v4 = (const WCHAR *)v10;
    if ( !v10 )
      v4 = &pszDefault;
    v5 = (const WCHAR *)this[1];
    if ( !v5 )
      v5 = &pszDefault;
    v6 = CUploadQueueManager::EnqueueErrorEvent(
           *(_DWORD *)(*this + 300),
           v5,
           this[6],
           this[7],
           this[17],
           this[8],
           v4,
           v3,
           1,
           0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v7 = (const WCHAR *)v10;
      if ( !v10 )
        v7 = &pszDefault;
      McTemplateU0qzqzz_EventWriteTransfer(v6, this[1], this[17], this[8], v7);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorEventBGExit,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
}
