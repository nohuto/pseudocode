/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAUHWND__@@_N11@Z @ 0x102E9724
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564454ABU?$_tlgWrapperByVal@$00@@77@Z @ 0x102DB7A5 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DB7A5.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCD34 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@U3@.c)
 */

void __thiscall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        HWND a2,
        bool a3,
        bool a4,
        bool a5)
{
  int *v6; // esi
  int v7; // eax
  int *v8; // esi
  struct NotesManagerLogging *v9; // eax
  _DWORD *v10; // ecx
  _DWORD *v11; // ebx
  DWORD CurrentThreadId; // eax
  int v13; // esi
  int v14; // edx
  _BYTE v15[7]; // [esp+Dh] [ebp-5Bh] BYREF
  const char *v16; // [esp+14h] [ebp-54h] BYREF
  int v17; // [esp+18h] [ebp-50h] BYREF
  int v18; // [esp+1Ch] [ebp-4Ch] BYREF
  const WCHAR *v19; // [esp+20h] [ebp-48h] BYREF
  const char *v20; // [esp+24h] [ebp-44h] BYREF
  int v21; // [esp+28h] [ebp-40h] BYREF
  const WCHAR *v22; // [esp+2Ch] [ebp-3Ch] BYREF
  const char *v23; // [esp+30h] [ebp-38h] BYREF
  int v24; // [esp+34h] [ebp-34h] BYREF
  const char *v25; // [esp+38h] [ebp-30h] BYREF
  int v26; // [esp+3Ch] [ebp-2Ch] BYREF
  const WCHAR *v27; // [esp+40h] [ebp-28h] BYREF
  int v28; // [esp+44h] [ebp-24h] BYREF
  const char *v29; // [esp+48h] [ebp-20h] BYREF
  int v30; // [esp+4Ch] [ebp-1Ch] BYREF
  int v31; // [esp+50h] [ebp-18h] BYREF
  int v32; // [esp+54h] [ebp-14h] BYREF
  int v33; // [esp+58h] [ebp-10h] BYREF
  int v34; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v35[2]; // [esp+60h] [ebp-8h] BYREF

  v6 = (int *)*((_DWORD *)this + 6);
  v7 = v6[15];
  if ( v7 < 0 && v7 == v6[17] )
    v8 = v6 + 16;
  else
    v8 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v9 = NotesManagerLogging::Instance();
  if ( v8 )
  {
    v10 = (_DWORD *)*((_DWORD *)v9 + 1);
    if ( *v10 > 5u )
    {
      v15[0] = a5;
      v15[1] = a4;
      v15[2] = a3;
      *(_DWORD *)&v15[3] = a2;
      v16 = (const char *)v8[6];
      v17 = v8[9];
      v18 = v8[2];
      v19 = (const WCHAR *)v8[16];
      v20 = (const char *)v8[15];
      v21 = v8[14];
      v22 = (const WCHAR *)v8[13];
      v23 = (const char *)v8[12];
      v24 = v8[11];
      v25 = (const char *)v8[10];
      v26 = v8[4];
      v27 = (const WCHAR *)v8[3];
      v28 = *v8;
      v29 = (const char *)v8[17];
      v30 = v8[8];
      v31 = v8[7];
      v32 = v8[1];
      v33 = (int)v35;
      v35[1] = 0;
      v35[0] = 0x1000000;
      v34 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v10,
        (unsigned __int8 *)&word_10063F7A,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v10,
        &v34,
        &v33,
        (int)&v32,
        (const char **)&v31,
        (int)&v30,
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
        (const WCHAR *)&v17,
        &v16,
        (const WCHAR *)&v15[3],
        (const WCHAR *)&v15[2],
        (const WCHAR *)&v15[1],
        (const WCHAR *)v15);
    }
  }
  else
  {
    v11 = (_DWORD *)*((_DWORD *)v9 + 1);
    if ( *v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v31 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v13 + 60);
      v33 = CurrentThreadId;
      v15[2] = a5;
      v15[1] = a4;
      v15[0] = a3;
      v34 = (int)a2;
      v32 = v14;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v11,
        (unsigned __int8 *)byte_10064115,
        (LPCGUID)(v13 + 8),
        (int)a2,
        &v31,
        (int)&v32,
        (int)&v33,
        (int)&v34,
        (int)v15,
        (int)&v15[1],
        (int)&v15[2]);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 4));
}
