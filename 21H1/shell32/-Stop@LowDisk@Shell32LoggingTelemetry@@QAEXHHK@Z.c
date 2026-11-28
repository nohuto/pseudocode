/*
 * XREFs of ?Stop@LowDisk@Shell32LoggingTelemetry@@QAEXHHK@Z @ 0x69A7AC4C
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202 (-_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Provider@Shell32Logging@@SGQBU_tlgProvider_t@@XZ @ 0x69A2AC32 (-Provider@Shell32Logging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456444@Z @ 0x69A799E7 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A799E7.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x69A79CAA (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall Shell32LoggingTelemetry::LowDisk::Stop(
        Shell32LoggingTelemetry::LowDisk *this,
        int a2,
        int a3,
        unsigned int a4)
{
  int *v5; // edi
  int v6; // eax
  int *v7; // edi
  const struct _tlgProvider_t *v8; // eax
  int v9; // ecx
  int v10; // edi
  DWORD CurrentThreadId; // eax
  int v12; // ecx
  int v13; // [esp+Ch] [ebp-54h] BYREF
  int v14; // [esp+10h] [ebp-50h] BYREF
  int v15; // [esp+14h] [ebp-4Ch] BYREF
  int v16; // [esp+18h] [ebp-48h] BYREF
  int v17; // [esp+1Ch] [ebp-44h] BYREF
  int v18; // [esp+20h] [ebp-40h] BYREF
  unsigned int v19; // [esp+24h] [ebp-3Ch] BYREF
  int v20; // [esp+28h] [ebp-38h] BYREF
  int v21; // [esp+2Ch] [ebp-34h] BYREF
  const WCHAR *v22; // [esp+30h] [ebp-30h] BYREF
  const char *v23; // [esp+34h] [ebp-2Ch] BYREF
  int v24; // [esp+38h] [ebp-28h] BYREF
  const WCHAR *v25; // [esp+3Ch] [ebp-24h] BYREF
  const char *v26; // [esp+40h] [ebp-20h] BYREF
  int v27; // [esp+44h] [ebp-1Ch] BYREF
  const char *v28; // [esp+48h] [ebp-18h] BYREF
  int v29; // [esp+4Ch] [ebp-14h] BYREF
  const WCHAR *v30; // [esp+50h] [ebp-10h] BYREF
  int v31; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v32[2]; // [esp+58h] [ebp-8h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v8 = Shell32Logging::Provider();
  if ( v7 )
  {
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x200000000000LL) )
    {
      v19 = a4;
      v20 = a3;
      v21 = a2;
      v22 = (const WCHAR *)v7[16];
      v23 = (const char *)v7[15];
      v24 = v7[14];
      v25 = (const WCHAR *)v7[13];
      v26 = (const char *)v7[12];
      v27 = v7[11];
      v28 = (const char *)v7[10];
      v29 = v7[4];
      v30 = (const WCHAR *)v7[3];
      v31 = *v7;
      v13 = v7[17];
      v14 = v7[8];
      v15 = v7[7];
      v16 = v7[1];
      v17 = (int)v32;
      v32[0] = 0x1000000;
      v32[1] = 0;
      v18 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        (unsigned __int8 *)byte_6986A9FF,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v9,
        &v18,
        &v17,
        (int)&v16,
        (const char **)&v15,
        (int)&v14,
        (const char **)&v13,
        (int)&v31,
        &v30,
        (const WCHAR *)&v29,
        &v28,
        (const WCHAR *)&v27,
        &v26,
        &v25,
        (const WCHAR *)&v24,
        &v23,
        &v22,
        (const WCHAR *)&v21,
        (const WCHAR *)&v20,
        (const WCHAR *)&v19);
    }
  }
  else
  {
    v10 = (int)v8;
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x200000000000LL) )
    {
      v18 = a4;
      v17 = a3;
      v16 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v15 = CurrentThreadId;
      v13 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v12 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (unsigned __int8 *)byte_6986A98B,
        (LPCGUID)(v12 + 8),
        v12,
        &v13,
        (int)&v14,
        (int)&v15,
        (int)&v16,
        (int)&v17,
        (int)&v18);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Shell32LoggingTelemetry::LowDisk *)((char *)this + 4));
}
