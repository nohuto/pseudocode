/*
 * XREFs of ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E7C57
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644544444@Z @ 0x102DB451 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DB451.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444444@Z @ 0x102DCBBF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __thiscall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
        int **this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal *v4; // ebx
  int *v5; // esi
  int v6; // eax
  int *v7; // esi
  struct NotesManagerLogging *v8; // eax
  _DWORD *v9; // edi
  DWORD CurrentThreadId; // eax
  int v11; // ebx
  int v12; // esi
  LONG v13; // ecx
  LONG y; // [esp+10h] [ebp-68h] BYREF
  LONG x; // [esp+14h] [ebp-64h] BYREF
  LONG cy; // [esp+18h] [ebp-60h] BYREF
  LONG cx; // [esp+1Ch] [ebp-5Ch] BYREF
  void *v18; // [esp+20h] [ebp-58h] BYREF
  const char *v19; // [esp+24h] [ebp-54h] BYREF
  int v20; // [esp+28h] [ebp-50h] BYREF
  int v21; // [esp+2Ch] [ebp-4Ch] BYREF
  const WCHAR *v22; // [esp+30h] [ebp-48h] BYREF
  const char *v23; // [esp+34h] [ebp-44h] BYREF
  int v24; // [esp+38h] [ebp-40h] BYREF
  const WCHAR *v25; // [esp+3Ch] [ebp-3Ch] BYREF
  const char *v26; // [esp+40h] [ebp-38h] BYREF
  int v27; // [esp+44h] [ebp-34h] BYREF
  NotesManagerTraceLogging::GetViewSizeAndPositionInternal *v28; // [esp+48h] [ebp-30h] BYREF
  int v29; // [esp+4Ch] [ebp-2Ch] BYREF
  int v30; // [esp+50h] [ebp-28h] BYREF
  int v31; // [esp+54h] [ebp-24h] BYREF
  int v32; // [esp+58h] [ebp-20h] BYREF
  int v33; // [esp+5Ch] [ebp-1Ch] BYREF
  int v34; // [esp+60h] [ebp-18h] BYREF
  int v35; // [esp+64h] [ebp-14h] BYREF
  int v36; // [esp+68h] [ebp-10h] BYREF
  int v37; // [esp+6Ch] [ebp-Ch] BYREF
  _DWORD v38[2]; // [esp+70h] [ebp-8h] BYREF

  v4 = (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)this;
  v28 = (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)this;
  v5 = this[6];
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
  v8 = NotesManagerLogging::Instance();
  if ( v7 )
  {
    v9 = (_DWORD *)*((_DWORD *)v8 + 1);
    if ( *v9 > 5u )
    {
      v38[1] = 0;
      v38[0] = 0x1000000;
      v37 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      y = a4->y;
      x = a4->x;
      cy = a3->cy;
      cx = a3->cx;
      v18 = a2;
      v19 = (const char *)v7[6];
      v20 = v7[9];
      v21 = v7[2];
      v22 = (const WCHAR *)v7[16];
      v23 = (const char *)v7[15];
      v24 = v7[14];
      v25 = (const WCHAR *)v7[13];
      v26 = (const char *)v7[12];
      v27 = v7[11];
      v28 = (NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)v7[10];
      v29 = v7[4];
      v30 = v7[3];
      v31 = *v7;
      v32 = v7[17];
      v33 = v7[8];
      v34 = v7[7];
      v35 = v7[1];
      v36 = (int)v38;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v9,
        (unsigned __int8 *)dword_10060DA8,
        (const GUID *)(*((_DWORD *)v4 + 6) + 8),
        (int)a3,
        &v37,
        &v36,
        (int)&v35,
        (const char **)&v34,
        (int)&v33,
        (const char **)&v32,
        (int)&v31,
        (const WCHAR **)&v30,
        (const WCHAR *)&v29,
        (const char **)&v28,
        (const WCHAR *)&v27,
        &v26,
        &v25,
        (const WCHAR *)&v24,
        &v23,
        &v22,
        (const WCHAR *)&v21,
        (const WCHAR *)&v20,
        &v19,
        (const WCHAR *)&v18,
        (const WCHAR *)&cx,
        (const WCHAR *)&cy,
        (const WCHAR *)&x,
        (const WCHAR *)&y);
    }
  }
  else
  {
    v29 = *((_DWORD *)v8 + 1);
    if ( *(_DWORD *)v29 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)v4 + 6);
      v30 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v37 = a4->y;
      v36 = a4->x;
      v13 = a3->cy;
      v34 = a3->cx;
      v33 = (int)a2;
      v35 = v13;
      v32 = CurrentThreadId;
      v31 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v29,
        (unsigned __int8 *)&byte_10060F23,
        (LPCGUID)(v11 + 8),
        v13,
        &v30,
        (int)&v31,
        (int)&v32,
        (int)&v33,
        (int)&v34,
        (int)&v35,
        (int)&v36,
        (int)&v37);
      v4 = v28;
    }
  }
  if ( *((_DWORD *)v4 + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)((char *)v4 + 4));
}
