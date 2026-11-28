/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x1801A576C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___::Run @ 0x1801ADB20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c2a160b05f5ca89958184f2148a4ae63___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801AEC34 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz_EventWriteTransfer @ 0x1801B09A0 (McTemplateU0qzqzz_EventWriteTransfer.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801C43FC (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C4D74 (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  const char *v7; // rdi
  const char *v8; // r9
  IStream_vtbl *v9; // r8
  const char *v10; // rdx
  IStream_vtbl *v11; // rdx
  struct IStream v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  _BYTE v15[16]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v12.__vftable = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v4 = *(IStream **)(a1 + 80);
  v13 = -1LL;
  v14 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v12, v5) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v7 = &word_1804A34A3[1];
    v8 = &word_1804A34A3[1];
    if ( *(_QWORD *)(a1 + 88) )
      v8 = *(const char **)(a1 + 88);
    v9 = (IStream_vtbl *)&word_1804A34A3[1];
    v10 = &word_1804A34A3[1];
    if ( v12.__vftable )
      v9 = v12.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v10 = *(const char **)(a1 + 8);
    v6 = (unsigned int)CUploadQueueManager::EnqueueErrorEvent(
                         *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                         v10,
                         *(_QWORD *)(a1 + 40),
                         *(unsigned int *)(a1 + 120),
                         *(_QWORD *)(a1 + 48),
                         v9,
                         v8,
                         2,
                         *(_QWORD *)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v11 = (IStream_vtbl *)&word_1804A34A3[1];
      if ( v12.__vftable )
        v11 = v12.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v7 = *(const char **)(a1 + 8);
      McTemplateU0qzqzz_EventWriteTransfer(
        *(_QWORD *)(a1 + 48),
        (unsigned int)&ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v6,
        (_DWORD)v7,
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        (__int64)v11);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogParsingErrorEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
