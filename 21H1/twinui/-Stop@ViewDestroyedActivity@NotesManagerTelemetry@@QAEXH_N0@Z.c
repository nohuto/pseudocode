/*
 * XREFs of ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXH_N0@Z @ 0x102EA697
 * Callers:
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456444@Z @ 0x102DAB3B (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DAB3B.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4444@Z @ 0x102DCA51 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 */

void __thiscall NotesManagerTelemetry::ViewDestroyedActivity::Stop(
        NotesManagerTelemetry::ViewDestroyedActivity *this,
        int a2,
        bool a3,
        bool a4)
{
  int *v5; // esi
  int v6; // eax
  int *v7; // esi
  struct NotesManagerLogging *v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _QWORD *v11; // ebx
  DWORD CurrentThreadId; // eax
  int v13; // esi
  int v14; // edx
  BOOL v15; // [esp+Ch] [ebp-54h] BYREF
  BOOL v16; // [esp+10h] [ebp-50h] BYREF
  int v17; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v18; // [esp+18h] [ebp-48h] BYREF
  const char *v19; // [esp+1Ch] [ebp-44h] BYREF
  int v20; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v21; // [esp+24h] [ebp-3Ch] BYREF
  const char *v22; // [esp+28h] [ebp-38h] BYREF
  int v23; // [esp+2Ch] [ebp-34h] BYREF
  const char *v24; // [esp+30h] [ebp-30h] BYREF
  int v25; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v26; // [esp+38h] [ebp-28h] BYREF
  int v27; // [esp+3Ch] [ebp-24h] BYREF
  int v28; // [esp+40h] [ebp-20h] BYREF
  int v29; // [esp+44h] [ebp-1Ch] BYREF
  int v30; // [esp+48h] [ebp-18h] BYREF
  int v31; // [esp+4Ch] [ebp-14h] BYREF
  int v32; // [esp+50h] [ebp-10h] BYREF
  int v33; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v34[2]; // [esp+58h] [ebp-8h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v8 = NotesManagerLogging::Instance();
  if ( v7 )
  {
    v9 = (_QWORD *)*((_DWORD *)v8 + 1);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      v15 = a4;
      v16 = a3;
      v17 = a2;
      v18 = (const WCHAR *)v7[16];
      v19 = (const char *)v7[15];
      v20 = v7[14];
      v21 = (const WCHAR *)v7[13];
      v22 = (const char *)v7[12];
      v23 = v7[11];
      v24 = (const char *)v7[10];
      v25 = v7[4];
      v26 = (const WCHAR *)v7[3];
      v27 = *v7;
      v28 = v7[17];
      v29 = v7[8];
      v30 = v7[7];
      v31 = v7[1];
      v32 = (int)v34;
      v34[1] = 0;
      v34[0] = 0x1000000;
      v33 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (unsigned __int8 *)byte_10068851,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v10,
        &v33,
        &v32,
        (int)&v31,
        (const char **)&v30,
        (int)&v29,
        (const char **)&v28,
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
        (const WCHAR *)&v15);
    }
  }
  else
  {
    v11 = (_QWORD *)*((_DWORD *)v8 + 1);
    if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v13 + 60);
      v30 = CurrentThreadId;
      v33 = a4;
      v32 = a3;
      v31 = a2;
      v29 = v14;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v11,
        (unsigned __int8 *)byte_100685D7,
        (LPCGUID)(v13 + 8),
        0,
        &v28,
        (int)&v29,
        (int)&v30,
        (int)&v31,
        (int)&v32,
        (int)&v33);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::ViewDestroyedActivity *)((char *)this + 4));
}
