/*
 * XREFs of ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MAEXXZ @ 0x6990A880
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x6990A5FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A255E7 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A255E7.c)
 */

void __thiscall FileExplorerPerf::CommandHandlerInvokePerf::StopActivity(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  int v5; // eax
  _DWORD *v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // edx
  _DWORD *v9; // ecx
  _DWORD v10[3]; // [esp+8h] [ebp-58h] BYREF
  int v11; // [esp+14h] [ebp-4Ch] BYREF
  int v12; // [esp+18h] [ebp-48h] BYREF
  int v13; // [esp+1Ch] [ebp-44h] BYREF
  int v14; // [esp+20h] [ebp-40h] BYREF
  int v15; // [esp+24h] [ebp-3Ch] BYREF
  int v16; // [esp+28h] [ebp-38h] BYREF
  int v17; // [esp+2Ch] [ebp-34h] BYREF
  int v18; // [esp+30h] [ebp-30h] BYREF
  int v19; // [esp+34h] [ebp-2Ch] BYREF
  int v20; // [esp+38h] [ebp-28h] BYREF
  int v21; // [esp+3Ch] [ebp-24h] BYREF
  int v22; // [esp+40h] [ebp-20h] BYREF
  int v23; // [esp+44h] [ebp-1Ch] BYREF
  int v24; // [esp+48h] [ebp-18h] BYREF
  int v25; // [esp+4Ch] [ebp-14h] BYREF
  int v26; // [esp+50h] [ebp-10h] BYREF
  int v27; // [esp+54h] [ebp-Ch] BYREF
  int v28; // [esp+58h] [ebp-8h] BYREF
  int v29; // [esp+5Ch] [ebp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v5 = wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    v9 = *(_DWORD **)(v5 + 4);
    if ( *v9 > 5u )
    {
      v29 = v4[6];
      v28 = v4[9];
      v27 = v4[2];
      v26 = v4[16];
      v25 = v4[15];
      v24 = v4[14];
      v23 = v4[13];
      v22 = v4[12];
      v21 = v4[11];
      v20 = v4[10];
      v19 = v4[4];
      v18 = v4[3];
      v17 = *v4;
      v16 = v4[17];
      v15 = v4[8];
      v14 = v4[7];
      v13 = v4[1];
      v12 = (int)v10;
      v10[1] = 0;
      v10[0] = 0x1000000;
      v11 = (int)&`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v9,
        &v11,
        &v12,
        &v13,
        &v14,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29);
    }
  }
  else
  {
    v6 = *(_DWORD **)(v5 + 4);
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v11 = CurrentThreadId;
      v13 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v8 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v6,
        (unsigned __int8 *)&word_69869D8A,
        (LPCGUID)(v8 + 8),
        0,
        &v13,
        (int)&v12,
        (int)&v11);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerPerf::CommandHandlerInvokePerf *)((char *)this + 4));
}
