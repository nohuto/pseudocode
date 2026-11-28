/*
 * XREFs of ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QAEX_N@Z @ 0x102E955E
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@@Z @ 0x1010B3FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@@Z @ 0x102DC72F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DC72F.c)
 */

void __thiscall NotesManagerTelemetry::SetWindowVisibility::Stop(
        NotesManagerTelemetry::SetWindowVisibility *this,
        bool a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct NotesManagerLogging *v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  _QWORD *v9; // ebx
  DWORD CurrentThreadId; // eax
  int v11; // esi
  int v12; // edx
  _BYTE v13[5]; // [esp+Fh] [ebp-49h] BYREF
  const char *v14; // [esp+14h] [ebp-44h] BYREF
  int v15; // [esp+18h] [ebp-40h] BYREF
  const WCHAR *v16; // [esp+1Ch] [ebp-3Ch] BYREF
  const char *v17; // [esp+20h] [ebp-38h] BYREF
  int v18; // [esp+24h] [ebp-34h] BYREF
  const char *v19; // [esp+28h] [ebp-30h] BYREF
  int v20; // [esp+2Ch] [ebp-2Ch] BYREF
  const WCHAR *v21; // [esp+30h] [ebp-28h] BYREF
  int v22; // [esp+34h] [ebp-24h] BYREF
  const char *v23; // [esp+38h] [ebp-20h] BYREF
  int v24; // [esp+3Ch] [ebp-1Ch] BYREF
  const char *v25; // [esp+40h] [ebp-18h] BYREF
  int v26; // [esp+44h] [ebp-14h] BYREF
  int v27; // [esp+48h] [ebp-10h] BYREF
  int v28; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v29[2]; // [esp+50h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = NotesManagerLogging::Instance();
  if ( v5 )
  {
    v7 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      v13[0] = a2;
      *(_DWORD *)&v13[1] = v5[16];
      v14 = (const char *)v5[15];
      v15 = v5[14];
      v16 = (const WCHAR *)v5[13];
      v17 = (const char *)v5[12];
      v18 = v5[11];
      v19 = (const char *)v5[10];
      v20 = v5[4];
      v21 = (const WCHAR *)v5[3];
      v22 = *v5;
      v23 = (const char *)v5[17];
      v24 = v5[8];
      v25 = (const char *)v5[7];
      v26 = v5[1];
      v27 = (int)v29;
      v29[1] = 0;
      v29[0] = 0x1000000;
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v8,
        (unsigned __int8 *)&word_10066E42,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v8,
        &v28,
        &v27,
        (int)&v26,
        &v25,
        (int)&v24,
        &v23,
        (int)&v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        (const WCHAR *)&v18,
        &v17,
        &v16,
        (const WCHAR *)&v15,
        &v14,
        (const WCHAR **)&v13[1],
        (const WCHAR *)v13);
    }
  }
  else
  {
    v9 = (_QWORD *)*((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v26 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v28 = CurrentThreadId;
      v13[0] = a2;
      v27 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (int)v9,
        (unsigned __int8 *)&word_10066C42,
        (LPCGUID)(v11 + 8),
        0,
        &v26,
        (int)&v27,
        (int)&v28,
        (int)v13);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::SetWindowVisibility *)((char *)this + 4));
}
