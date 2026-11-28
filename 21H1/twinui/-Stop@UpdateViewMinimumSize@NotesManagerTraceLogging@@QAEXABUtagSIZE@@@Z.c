/*
 * XREFs of ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QAEXABUtagSIZE@@@Z @ 0x102EA2BD
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102FB40B (-_UpdateViewMinimumSize@NotesManager@@CGJABUViewInfo@1@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644544@Z @ 0x102DADFE (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DADFE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444@Z @ 0x102DC9B9 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6GJP.c)
 */

void __thiscall NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this,
        const struct tagSIZE *a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  struct NotesManagerLogging *v6; // eax
  _DWORD *v7; // edi
  DWORD CurrentThreadId; // eax
  int v9; // edi
  int v10; // esi
  LONG v11; // ecx
  LONG cy; // [esp+Ch] [ebp-5Ch] BYREF
  LONG cx; // [esp+10h] [ebp-58h] BYREF
  const char *v14; // [esp+14h] [ebp-54h] BYREF
  int v15; // [esp+18h] [ebp-50h] BYREF
  int v16; // [esp+1Ch] [ebp-4Ch] BYREF
  const WCHAR *v17; // [esp+20h] [ebp-48h] BYREF
  const char *v18; // [esp+24h] [ebp-44h] BYREF
  int v19; // [esp+28h] [ebp-40h] BYREF
  const WCHAR *v20; // [esp+2Ch] [ebp-3Ch] BYREF
  const char *v21; // [esp+30h] [ebp-38h] BYREF
  int v22; // [esp+34h] [ebp-34h] BYREF
  const char *v23; // [esp+38h] [ebp-30h] BYREF
  int v24; // [esp+3Ch] [ebp-2Ch] BYREF
  const WCHAR *v25; // [esp+40h] [ebp-28h] BYREF
  int v26; // [esp+44h] [ebp-24h] BYREF
  int v27; // [esp+48h] [ebp-20h] BYREF
  int v28; // [esp+4Ch] [ebp-1Ch] BYREF
  int v29; // [esp+50h] [ebp-18h] BYREF
  int v30; // [esp+54h] [ebp-14h] BYREF
  int v31; // [esp+58h] [ebp-10h] BYREF
  int v32; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v33[2]; // [esp+60h] [ebp-8h] BYREF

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
    v7 = (_DWORD *)*((_DWORD *)v6 + 1);
    if ( *v7 > 5u )
    {
      v33[1] = 0;
      v33[0] = 0x1000000;
      v32 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      cy = a2->cy;
      cx = a2->cx;
      v14 = (const char *)v5[6];
      v15 = v5[9];
      v16 = v5[2];
      v17 = (const WCHAR *)v5[16];
      v18 = (const char *)v5[15];
      v19 = v5[14];
      v20 = (const WCHAR *)v5[13];
      v21 = (const char *)v5[12];
      v22 = v5[11];
      v23 = (const char *)v5[10];
      v24 = v5[4];
      v25 = (const WCHAR *)v5[3];
      v26 = *v5;
      v27 = v5[17];
      v28 = v5[8];
      v29 = v5[7];
      v30 = v5[1];
      v31 = (int)v33;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v7,
        (unsigned __int8 *)&word_100604C2,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)a2,
        &v32,
        &v31,
        (int)&v30,
        (const char **)&v29,
        (int)&v28,
        (const char **)&v27,
        (int)&v26,
        &v25,
        (const WCHAR *)&v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        &v20,
        (const WCHAR *)&v19,
        &v18,
        &v17,
        (const WCHAR *)&v16,
        (const WCHAR *)&v15,
        &v14,
        (const WCHAR *)&cx,
        (const WCHAR *)&cy);
    }
  }
  else
  {
    v27 = *((_DWORD *)v6 + 1);
    if ( *(_DWORD *)v27 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_DWORD *)this + 6);
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v10 = *(_DWORD *)(v9 + 60);
      v11 = a2->cy;
      v30 = CurrentThreadId;
      v32 = v11;
      v31 = a2->cx;
      v29 = v10;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v27,
        (unsigned __int8 *)byte_10060621,
        (LPCGUID)(v9 + 8),
        0,
        &v28,
        (int)&v29,
        (int)&v30,
        (int)&v31,
        (int)&v32);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::UpdateViewMinimumSize *)((char *)this + 4));
}
