/*
 * XREFs of ?Stop@ShellExecuteExW@ShellExecuteProvider@@QAEXKPAUHINSTANCE__@@@Z @ 0x6995466E
 * Callers:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6990A340 (-zInternalStop@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444@Z @ 0x69954277 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJP.c)
 *     ?Provider@ShellExecuteProvider@@SGQBU_tlgProvider_t@@XZ @ 0x69954A80 (-Provider@ShellExecuteProvider@@SGQBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644544@Z @ 0x69A36D91 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_69A36D91.c)
 */

void __thiscall ShellExecuteProvider::ShellExecuteExW::Stop(
        ShellExecuteProvider::ShellExecuteExW *this,
        unsigned int a2,
        HINSTANCE a3)
{
  int *v4; // edi
  int v5; // eax
  int *v6; // edi
  const struct _tlgProvider_t *v7; // eax
  int v8; // ecx
  int v9; // edi
  DWORD CurrentThreadId; // eax
  int v11; // ecx
  _DWORD v12[3]; // [esp+10h] [ebp-60h] BYREF
  int v13; // [esp+1Ch] [ebp-54h] BYREF
  int v14; // [esp+20h] [ebp-50h] BYREF
  int v15; // [esp+24h] [ebp-4Ch] BYREF
  int v16; // [esp+28h] [ebp-48h] BYREF
  int v17; // [esp+2Ch] [ebp-44h] BYREF
  int v18; // [esp+30h] [ebp-40h] BYREF
  int v19; // [esp+34h] [ebp-3Ch] BYREF
  int v20; // [esp+38h] [ebp-38h] BYREF
  int v21; // [esp+3Ch] [ebp-34h] BYREF
  int v22; // [esp+40h] [ebp-30h] BYREF
  int v23; // [esp+44h] [ebp-2Ch] BYREF
  int v24; // [esp+48h] [ebp-28h] BYREF
  int v25; // [esp+4Ch] [ebp-24h] BYREF
  int v26; // [esp+50h] [ebp-20h] BYREF
  unsigned int v27; // [esp+54h] [ebp-1Ch] BYREF
  HINSTANCE v28; // [esp+58h] [ebp-18h] BYREF
  int v29; // [esp+5Ch] [ebp-14h] BYREF
  int v30; // [esp+60h] [ebp-10h] BYREF
  int v31; // [esp+64h] [ebp-Ch] BYREF
  int v32; // [esp+68h] [ebp-8h] BYREF
  int v33; // [esp+6Ch] [ebp-4h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((int)this);
  v7 = ShellExecuteProvider::Provider();
  if ( v6 )
  {
    if ( *(_DWORD *)v7 > 4u && _tlgKeywordOn(v7, 0LL) )
    {
      v28 = a3;
      v27 = a2;
      v26 = v6[6];
      v25 = v6[9];
      v24 = v6[2];
      v23 = v6[16];
      v22 = v6[15];
      v21 = v6[14];
      v20 = v6[13];
      v19 = v6[12];
      v18 = v6[11];
      v17 = v6[10];
      v16 = v6[4];
      v15 = v6[3];
      v14 = *v6;
      v13 = v6[17];
      v33 = v6[8];
      v32 = v6[7];
      v31 = v6[1];
      v30 = (int)v12;
      v12[0] = 0x1000000;
      v12[1] = 0;
      v29 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        *((_DWORD *)this + 6) + 8,
        v8,
        &v29,
        &v30,
        &v31,
        &v32,
        &v33,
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
        &v28);
    }
  }
  else
  {
    v9 = (int)v7;
    if ( *(_DWORD *)v7 > 4u && _tlgKeywordOn(v7, 0LL) )
    {
      v29 = (int)a3;
      v30 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v31 = CurrentThreadId;
      v33 = (int)`Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop'::`28'::_tlgActivityPrivacyTag;
      v32 = *(_DWORD *)(v11 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        (unsigned __int8 *)&word_69868846,
        (LPCGUID)(v11 + 8),
        v11,
        &v33,
        (int)&v32,
        (int)&v31,
        (int)&v30,
        (int)&v29);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 4));
}
