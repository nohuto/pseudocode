/*
 * XREFs of ?Stop@OpenWithStoreMenuCheckActivity@OpenWithTelemetry@@QEAAX_N00@Z @ 0x18012C924
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180121174 (-Provider@OpenWithLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012CE84 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x180255CC4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180255CC4.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x180256070 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __fastcall OpenWithTelemetry::OpenWithStoreMenuCheckActivity::Stop(
        OpenWithTelemetry::OpenWithStoreMenuCheckActivity *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int64 v4; // rdi
  int v6; // esi
  int v7; // r14d
  int v8; // r15d
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  int v13; // ecx
  __int64 v14; // r8
  int v15; // edi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // r9d
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  DWORD v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  int v26; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+100h] [rbp-48h] BYREF
  __int64 v31; // [rsp+108h] [rbp-40h] BYREF
  __int64 v32; // [rsp+110h] [rbp-38h] BYREF
  __int64 v33; // [rsp+118h] [rbp-30h] BYREF
  __int64 v34; // [rsp+120h] [rbp-28h] BYREF
  __int64 v35; // [rsp+128h] [rbp-20h] BYREF
  __int64 v36; // [rsp+130h] [rbp-18h] BYREF
  __int64 v37; // [rsp+158h] [rbp+10h] BYREF

  v4 = *((_QWORD *)this + 6);
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = *(_DWORD *)(v4 + 76);
  if ( v9 < 0 && v9 == *(_DWORD *)(v4 + 84) )
    v10 = v4 + 80;
  else
    v10 = 0LL;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v12 = OpenWithLogging::Provider(v11);
  if ( v10 )
  {
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v28 = *(_QWORD *)(v10 + 112);
      v29 = *(_QWORD *)(v10 + 104);
      v25 = *(_DWORD *)(v10 + 96);
      v14 = *((_QWORD *)this + 6);
      v30 = *(_QWORD *)(v10 + 88);
      v31 = *(_QWORD *)(v10 + 80);
      v26 = *(_DWORD *)(v10 + 72);
      v32 = *(_QWORD *)(v10 + 64);
      v19 = *(_DWORD *)(v10 + 24);
      v33 = *(_QWORD *)(v10 + 16);
      v20 = *(_DWORD *)v10;
      v34 = *(_QWORD *)(v10 + 120);
      v21 = *(_DWORD *)(v10 + 56);
      v35 = *(_QWORD *)(v10 + 48);
      v22 = *(_DWORD *)(v10 + 4);
      v36 = 0x1000000LL;
      v27 = 0x1000000LL;
      LODWORD(v37) = v6;
      v23 = v7;
      v24 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        (int)&dword_18063F5CD,
        v14 + 8,
        (__int64)&v27,
        (__int64)&v36,
        (__int64)&v22,
        (__int64)&v35,
        (__int64)&v21,
        (__int64)&v34,
        (__int64)&v20,
        (__int64)&v33,
        (__int64)&v19,
        (__int64)&v32,
        (__int64)&v26,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v25,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v37);
    }
  }
  else
  {
    v15 = (int)v12;
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      LODWORD(v37) = v6;
      v22 = v7;
      v21 = v8;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 6);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 76);
      v27 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v15,
        (unsigned int)&unk_18063F78E,
        v17 + 8,
        v18,
        (__int64)&v27,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v37);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithStoreMenuCheckActivity *)((char *)this + 8));
}
