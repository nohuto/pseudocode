/*
 * XREFs of ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_NPAUHWND__@@@Z @ 0x102E8F28
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z @ 0x102F7996 (-_SetFocusToAnotherView@NotesManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x100EDC49 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U2@@-$_tl.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x102DBDFF (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DBDFF.c)
 */

void __thiscall NotesManagerTraceLogging::SetFocusToAnotherView::Stop(
        NotesManagerTraceLogging::SetFocusToAnotherView *this,
        bool a2,
        HWND a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  struct NotesManagerLogging *v7; // eax
  _DWORD *v8; // ecx
  _DWORD *v9; // ebx
  DWORD CurrentThreadId; // eax
  int v11; // esi
  HWND v12; // ecx
  int v13; // edx
  _BYTE v14[5]; // [esp+Fh] [ebp-59h] BYREF
  const char *v15; // [esp+14h] [ebp-54h] BYREF
  int v16; // [esp+18h] [ebp-50h] BYREF
  int v17; // [esp+1Ch] [ebp-4Ch] BYREF
  const WCHAR *v18; // [esp+20h] [ebp-48h] BYREF
  const char *v19; // [esp+24h] [ebp-44h] BYREF
  int v20; // [esp+28h] [ebp-40h] BYREF
  const WCHAR *v21; // [esp+2Ch] [ebp-3Ch] BYREF
  const char *v22; // [esp+30h] [ebp-38h] BYREF
  int v23; // [esp+34h] [ebp-34h] BYREF
  const char *v24; // [esp+38h] [ebp-30h] BYREF
  int v25; // [esp+3Ch] [ebp-2Ch] BYREF
  const WCHAR *v26; // [esp+40h] [ebp-28h] BYREF
  int v27; // [esp+44h] [ebp-24h] BYREF
  const char *v28; // [esp+48h] [ebp-20h] BYREF
  int v29; // [esp+4Ch] [ebp-1Ch] BYREF
  int v30; // [esp+50h] [ebp-18h] BYREF
  int v31; // [esp+54h] [ebp-14h] BYREF
  int v32; // [esp+58h] [ebp-10h] BYREF
  int v33; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v34[2]; // [esp+60h] [ebp-8h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v7 = NotesManagerLogging::Instance();
  if ( v6 )
  {
    v8 = (_DWORD *)*((_DWORD *)v7 + 1);
    if ( *v8 > 5u )
    {
      *(_DWORD *)&v14[1] = a3;
      v14[0] = a2;
      v15 = (const char *)v6[6];
      v16 = v6[9];
      v17 = v6[2];
      v18 = (const WCHAR *)v6[16];
      v19 = (const char *)v6[15];
      v20 = v6[14];
      v21 = (const WCHAR *)v6[13];
      v22 = (const char *)v6[12];
      v23 = v6[11];
      v24 = (const char *)v6[10];
      v25 = v6[4];
      v26 = (const WCHAR *)v6[3];
      v27 = *v6;
      v28 = (const char *)v6[17];
      v29 = v6[8];
      v30 = v6[7];
      v31 = v6[1];
      v32 = (int)v34;
      v34[1] = 0;
      v34[0] = 0x1000000;
      v33 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v8,
        (unsigned __int8 *)dword_10065298,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v8,
        &v33,
        &v32,
        (int)&v31,
        (const char **)&v30,
        (int)&v29,
        &v28,
        (int)&v27,
        &v26,
        (const WCHAR *)&v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        &v18,
        (const WCHAR *)&v17,
        (const WCHAR *)&v16,
        &v15,
        (const WCHAR *)v14,
        (const WCHAR *)&v14[1]);
    }
  }
  else
  {
    v9 = (_DWORD *)*((_DWORD *)v7 + 1);
    if ( *v9 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v12 = a3;
      v30 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v11 + 60);
      v32 = CurrentThreadId;
      v33 = (int)a3;
      LOBYTE(v12) = a2;
      v14[0] = a2;
      v31 = v13;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v9,
        (unsigned __int8 *)&word_10065412,
        (LPCGUID)(v11 + 8),
        (int)v12,
        &v30,
        (int)&v31,
        (int)&v32,
        (int)v14,
        (int)&v33);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetFocusToAnotherView *)((char *)this + 4));
}
