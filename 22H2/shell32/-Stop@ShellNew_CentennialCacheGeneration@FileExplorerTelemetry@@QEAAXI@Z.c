/*
 * XREFs of ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x18003687C
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18005AFEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003672C (-zInternalStop@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x1800387C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     _tlgKeywordOn @ 0x180074FC8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180075370 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564@Z @ 0x180378220 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180378220.c)
 */

void __fastcall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Stop(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this,
        int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  _DWORD *v12; // rcx
  int v13; // ecx
  __int64 v14; // r8
  int v15; // [rsp+B8h] [rbp-80h] BYREF
  DWORD v16; // [rsp+BCh] [rbp-7Ch] BYREF
  int v17; // [rsp+C0h] [rbp-78h] BYREF
  int v18; // [rsp+C4h] [rbp-74h] BYREF
  int v19; // [rsp+C8h] [rbp-70h] BYREF
  int v20; // [rsp+CCh] [rbp-6Ch] BYREF
  int v21; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+100h] [rbp-38h] BYREF
  __int64 v28; // [rsp+108h] [rbp-30h] BYREF
  __int64 v29; // [rsp+110h] [rbp-28h] BYREF
  __int64 v30; // [rsp+118h] [rbp-20h] BYREF
  __int64 v31; // [rsp+120h] [rbp-18h] BYREF

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<FileExplorerLogging>::get(
         v7,
         _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v12 = *(_DWORD **)(v8 + 8);
    if ( *v12 > 5u && (unsigned __int8)tlgKeywordOn(v12, 0x400000000000LL) )
    {
      v23 = *((_QWORD *)v6 + 14);
      v14 = *((_QWORD *)this + 6);
      v24 = *((_QWORD *)v6 + 13);
      v19 = v6[24];
      v25 = *((_QWORD *)v6 + 11);
      v26 = *((_QWORD *)v6 + 10);
      v20 = v6[18];
      v27 = *((_QWORD *)v6 + 8);
      v21 = v6[6];
      v28 = *((_QWORD *)v6 + 2);
      v15 = *v6;
      v29 = *((_QWORD *)v6 + 15);
      v16 = v6[14];
      v30 = *((_QWORD *)v6 + 6);
      v17 = v6[1];
      v31 = 0x1000000LL;
      v22 = 0x1000000LL;
      v18 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v13,
        (int)&dword_1806433A3,
        v14 + 8,
        (__int64)&v22,
        (__int64)&v31,
        (__int64)&v17,
        (__int64)&v30,
        (__int64)&v16,
        (__int64)&v29,
        (__int64)&v15,
        (__int64)&v28,
        (__int64)&v21,
        (__int64)&v27,
        (__int64)&v20,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v18);
    }
  }
  else
  {
    v9 = *(_DWORD **)(v8 + 8);
    if ( *v9 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v8 + 8), 0x400000000000LL) )
    {
      v17 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v16 = CurrentThreadId;
      v15 = *(_DWORD *)(v11 + 76);
      v22 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (_DWORD)v9,
        (unsigned int)&unk_180643338,
        v11 + 8,
        0,
        (__int64)&v22,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&v17);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)((char *)this + 8));
}
