/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAUHWND__@@ABUtagRECT@@@Z @ 0x102E9312
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645644544444@Z @ 0x102DB451 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DB451.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444444@Z @ 0x102DCBBF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __thiscall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        HWND a2,
        const struct tagRECT *a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  struct NotesManagerLogging *v7; // eax
  _DWORD *v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // edi
  int v11; // edx
  LONG v12; // ecx
  LONG bottom; // [esp+10h] [ebp-68h] BYREF
  LONG right; // [esp+14h] [ebp-64h] BYREF
  LONG top; // [esp+18h] [ebp-60h] BYREF
  LONG left; // [esp+1Ch] [ebp-5Ch] BYREF
  HWND v17; // [esp+20h] [ebp-58h] BYREF
  const char *v18; // [esp+24h] [ebp-54h] BYREF
  int v19; // [esp+28h] [ebp-50h] BYREF
  int v20; // [esp+2Ch] [ebp-4Ch] BYREF
  const WCHAR *v21; // [esp+30h] [ebp-48h] BYREF
  const char *v22; // [esp+34h] [ebp-44h] BYREF
  int v23; // [esp+38h] [ebp-40h] BYREF
  const WCHAR *v24; // [esp+3Ch] [ebp-3Ch] BYREF
  const char *v25; // [esp+40h] [ebp-38h] BYREF
  int v26; // [esp+44h] [ebp-34h] BYREF
  const char *v27; // [esp+48h] [ebp-30h] BYREF
  int v28; // [esp+4Ch] [ebp-2Ch] BYREF
  int v29; // [esp+50h] [ebp-28h] BYREF
  int v30; // [esp+54h] [ebp-24h] BYREF
  int v31; // [esp+58h] [ebp-20h] BYREF
  int v32; // [esp+5Ch] [ebp-1Ch] BYREF
  int v33; // [esp+60h] [ebp-18h] BYREF
  int v34; // [esp+64h] [ebp-14h] BYREF
  int v35; // [esp+68h] [ebp-10h] BYREF
  int v36; // [esp+6Ch] [ebp-Ch] BYREF
  _DWORD v37[2]; // [esp+70h] [ebp-8h] BYREF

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
      v37[1] = 0;
      v37[0] = 0x1000000;
      v36 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      bottom = a3->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      v17 = a2;
      v18 = (const char *)v6[6];
      v19 = v6[9];
      v20 = v6[2];
      v21 = (const WCHAR *)v6[16];
      v22 = (const char *)v6[15];
      v23 = v6[14];
      v24 = (const WCHAR *)v6[13];
      v25 = (const char *)v6[12];
      v26 = v6[11];
      v27 = (const char *)v6[10];
      v28 = v6[4];
      v29 = v6[3];
      v30 = *v6;
      v31 = v6[17];
      v32 = v6[8];
      v33 = v6[7];
      v34 = v6[1];
      v35 = (int)v37;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v8,
        (unsigned __int8 *)&word_100642BA,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)a3,
        &v36,
        &v35,
        (int)&v34,
        (const char **)&v33,
        (int)&v32,
        (const char **)&v31,
        (int)&v30,
        (const WCHAR **)&v29,
        (const WCHAR *)&v28,
        &v27,
        (const WCHAR *)&v26,
        &v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        &v21,
        (const WCHAR *)&v20,
        (const WCHAR *)&v19,
        &v18,
        (const WCHAR *)&v17,
        (const WCHAR *)&left,
        (const WCHAR *)&top,
        (const WCHAR *)&right,
        (const WCHAR *)&bottom);
    }
  }
  else
  {
    v28 = *((_DWORD *)v7 + 1);
    if ( *(_DWORD *)v28 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v29 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v11 = *(_DWORD *)(v10 + 60);
      v36 = a3->bottom;
      v35 = a3->right;
      v12 = a3->top;
      v33 = a3->left;
      v32 = (int)a2;
      v34 = v12;
      v30 = v11;
      v31 = CurrentThreadId;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v28,
        (unsigned __int8 *)&byte_10064433,
        (LPCGUID)(v10 + 8),
        v12,
        &v29,
        (int)&v30,
        (int)&v31,
        (int)&v32,
        (int)&v33,
        (int)&v34,
        (int)&v35,
        (int)&v36);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 4));
}
