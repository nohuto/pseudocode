/*
 * XREFs of ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QAEXII@Z @ 0x69C79099
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Provider@FileExplorerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x6990D4DD (-Provider@FileExplorerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444@Z @ 0x69954277 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJP.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644@Z @ 0x69A36AE9 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A36AE9.c)
 */

void __thiscall FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        FileExplorerTelemetry::ShellNewContextMenuCreate *this,
        unsigned int a2,
        unsigned int a3)
{
  int *v4; // edi
  int v5; // eax
  int *v6; // edi
  const struct _tlgProvider_t *v7; // eax
  int v8; // ecx
  int v9; // edi
  DWORD CurrentThreadId; // eax
  int v11; // ecx
  int v12; // [esp+10h] [ebp-50h] BYREF
  int v13; // [esp+14h] [ebp-4Ch] BYREF
  int v14; // [esp+18h] [ebp-48h] BYREF
  int v15; // [esp+1Ch] [ebp-44h] BYREF
  int v16; // [esp+20h] [ebp-40h] BYREF
  unsigned int v17; // [esp+24h] [ebp-3Ch] BYREF
  unsigned int v18; // [esp+28h] [ebp-38h] BYREF
  const WCHAR *v19; // [esp+2Ch] [ebp-34h] BYREF
  const char *v20; // [esp+30h] [ebp-30h] BYREF
  int v21; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v22; // [esp+38h] [ebp-28h] BYREF
  const char *v23; // [esp+3Ch] [ebp-24h] BYREF
  int v24; // [esp+40h] [ebp-20h] BYREF
  const char *v25; // [esp+44h] [ebp-1Ch] BYREF
  int v26; // [esp+48h] [ebp-18h] BYREF
  const WCHAR *v27; // [esp+4Ch] [ebp-14h] BYREF
  int v28; // [esp+50h] [ebp-10h] BYREF
  const char *v29; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v30[2]; // [esp+58h] [ebp-8h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v7 = FileExplorerLogging::Provider();
  if ( v6 )
  {
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      v17 = a3;
      v18 = a2;
      v19 = (const WCHAR *)v6[16];
      v20 = (const char *)v6[15];
      v21 = v6[14];
      v22 = (const WCHAR *)v6[13];
      v23 = (const char *)v6[12];
      v24 = v6[11];
      v25 = (const char *)v6[10];
      v26 = v6[4];
      v27 = (const WCHAR *)v6[3];
      v28 = *v6;
      v29 = (const char *)v6[17];
      v12 = v6[8];
      v13 = v6[7];
      v14 = v6[1];
      v15 = (int)v30;
      v30[0] = 0x1000000;
      v30[1] = 0;
      v16 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        (unsigned __int8 *)byte_69872869,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v8,
        &v16,
        &v15,
        (int)&v14,
        (const char **)&v13,
        (int)&v12,
        &v29,
        (int)&v28,
        &v27,
        (const WCHAR *)&v26,
        &v25,
        (const WCHAR *)&v24,
        &v23,
        &v22,
        (const WCHAR *)&v21,
        &v20,
        &v19,
        (const WCHAR *)&v18,
        (const WCHAR *)&v17);
    }
  }
  else
  {
    v9 = (int)v7;
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      v16 = a3;
      v15 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v14 = CurrentThreadId;
      v12 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v11 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        (unsigned __int8 *)byte_698725B9,
        (LPCGUID)(v11 + 8),
        v11,
        &v12,
        (int)&v13,
        (int)&v14,
        (int)&v15,
        (int)&v16);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerTelemetry::ShellNewContextMenuCreate *)((char *)this + 4));
}
