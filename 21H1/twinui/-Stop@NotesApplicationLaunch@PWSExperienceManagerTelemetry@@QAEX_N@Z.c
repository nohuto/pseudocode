/*
 * XREFs of ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QAEX_N@Z @ 0x10254A0A
 * Callers:
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10251898 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x1023C27F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564@Z @ 0x1024E966 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1024E966.c)
 *     ?Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10253740 (-Provider@PWSExperienceManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 */

void __thiscall PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(
        PWSExperienceManagerTelemetry::NotesApplicationLaunch *this,
        bool a2)
{
  int *v3; // edi
  int v4; // eax
  int *v5; // edi
  const struct _tlgProvider_t *v6; // eax
  int v7; // ecx
  int v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // ecx
  _DWORD v11[3]; // [esp+Ch] [ebp-50h] BYREF
  int v12; // [esp+18h] [ebp-44h] BYREF
  int v13; // [esp+1Ch] [ebp-40h] BYREF
  int v14; // [esp+20h] [ebp-3Ch] BYREF
  int v15; // [esp+24h] [ebp-38h] BYREF
  int v16; // [esp+28h] [ebp-34h] BYREF
  const char *v17; // [esp+2Ch] [ebp-30h] BYREF
  int v18; // [esp+30h] [ebp-2Ch] BYREF
  const WCHAR *v19; // [esp+34h] [ebp-28h] BYREF
  int v20; // [esp+38h] [ebp-24h] BYREF
  const char *v21; // [esp+3Ch] [ebp-20h] BYREF
  int v22; // [esp+40h] [ebp-1Ch] BYREF
  const char *v23; // [esp+44h] [ebp-18h] BYREF
  const WCHAR *v24; // [esp+48h] [ebp-14h] BYREF
  int v25; // [esp+4Ch] [ebp-10h] BYREF
  const char *v26; // [esp+50h] [ebp-Ch] BYREF
  const WCHAR *v27; // [esp+54h] [ebp-8h] BYREF
  BOOL v28; // [esp+58h] [ebp-4h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = PWSExperienceManagerLogging::Provider();
  if ( v5 )
  {
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v28 = a2;
      v27 = (const WCHAR *)v5[16];
      v26 = (const char *)v5[15];
      v25 = v5[14];
      v24 = (const WCHAR *)v5[13];
      v23 = (const char *)v5[12];
      v22 = v5[11];
      v21 = (const char *)v5[10];
      v20 = v5[4];
      v19 = (const WCHAR *)v5[3];
      v18 = *v5;
      v17 = (const char *)v5[17];
      v16 = v5[8];
      v15 = v5[7];
      v14 = v5[1];
      v13 = (int)v11;
      v11[0] = 0x1000000;
      v11[1] = 0;
      v12 = (int)`PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop'::`28'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v7,
        (unsigned __int8 *)byte_100558EB,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v7,
        &v12,
        &v13,
        (int)&v14,
        (const char **)&v15,
        (int)&v16,
        &v17,
        (int)&v18,
        &v19,
        (const WCHAR *)&v20,
        &v21,
        (const WCHAR *)&v22,
        &v23,
        &v24,
        (const WCHAR *)&v25,
        &v26,
        &v27,
        (const WCHAR *)&v28);
    }
  }
  else
  {
    v8 = (int)v6;
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      v12 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v13 = CurrentThreadId;
      v15 = (int)`PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop'::`28'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v10 + 60);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        (unsigned __int8 *)dword_10055A28,
        (LPCGUID)(v10 + 8),
        0,
        &v15,
        (int)&v14,
        (int)&v13,
        (int)&v12);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)((char *)this + 4));
}
