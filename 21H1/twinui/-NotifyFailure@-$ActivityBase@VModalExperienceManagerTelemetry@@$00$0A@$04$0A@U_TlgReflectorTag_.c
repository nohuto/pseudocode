/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x102CDAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ @ 0x10143A7D (-Instance@ModalExperienceManagerTelemetry@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019AF89 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_1019AF89.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 */

char __thiscall wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  int v7; // eax
  _DWORD v9[2]; // [esp+Ch] [ebp-58h] BYREF
  int v10; // [esp+14h] [ebp-50h] BYREF
  RTL_SRWLOCK *v11[2]; // [esp+18h] [ebp-4Ch] BYREF
  void (__stdcall *v12)(PSRWLOCK); // [esp+20h] [ebp-44h] BYREF
  const char *v13; // [esp+24h] [ebp-40h] BYREF
  const char *v14; // [esp+28h] [ebp-3Ch] BYREF
  int v15; // [esp+2Ch] [ebp-38h] BYREF
  const char *v16; // [esp+30h] [ebp-34h] BYREF
  const WCHAR *v17; // [esp+34h] [ebp-30h] BYREF
  const char *v18; // [esp+38h] [ebp-2Ch] BYREF
  int v19; // [esp+3Ch] [ebp-28h] BYREF
  const WCHAR *v20; // [esp+40h] [ebp-24h] BYREF
  const char *v21; // [esp+44h] [ebp-20h] BYREF
  const char *v22; // [esp+48h] [ebp-1Ch] BYREF
  const char *v23; // [esp+4Ch] [ebp-18h] BYREF
  const char *v24; // [esp+50h] [ebp-14h] BYREF
  const WCHAR *v25; // [esp+54h] [ebp-10h] BYREF
  int v26; // [esp+58h] [ebp-Ch] BYREF
  const char *v27; // [esp+5Ch] [ebp-8h] BYREF
  const WCHAR *v28; // [esp+60h] [ebp-4h] BYREF

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v5 = (_DWORD *)*((_DWORD *)ModalExperienceManagerTelemetry::Instance() + 1);
    if ( *v5 > 2u )
    {
      v14 = (const char *)*((_DWORD *)a2 + 6);
      v15 = *((_DWORD *)a2 + 9);
      v16 = (const char *)*((_DWORD *)a2 + 2);
      v17 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v18 = (const char *)*((_DWORD *)a2 + 15);
      v19 = *((_DWORD *)a2 + 14);
      v20 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v21 = (const char *)*((_DWORD *)a2 + 12);
      v22 = (const char *)*((_DWORD *)a2 + 11);
      v23 = (const char *)*((_DWORD *)a2 + 10);
      v24 = (const char *)*((_DWORD *)a2 + 4);
      v25 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v26 = *(_DWORD *)a2;
      v27 = (const char *)*((_DWORD *)a2 + 17);
      v28 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v13 = (const char *)*((_DWORD *)a2 + 7);
      v12 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)a2 + 1);
      v11[0] = (RTL_SRWLOCK *)v9;
      v9[1] = 0;
      v9[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v5,
        (unsigned __int8 *)&byte_1004D8C7,
        (const GUID *)(this[6] + 8),
        (int)v5,
        (int *)v11,
        (int)&v12,
        &v13,
        (int)&v28,
        &v27,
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
        &v14);
    }
  }
  else
  {
    v3 = (_QWORD *)*((_DWORD *)ModalExperienceManagerTelemetry::Instance() + 1);
    if ( *(_DWORD *)v3 > 2u && _tlgKeywordOn(v3, 0x200000000000LL) )
    {
      v28 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v27 = (const char *)*((_DWORD *)a2 + 15);
      v26 = *((_DWORD *)a2 + 14);
      v25 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v24 = (const char *)*((_DWORD *)a2 + 12);
      v23 = (const char *)*((_DWORD *)a2 + 11);
      v22 = (const char *)*((_DWORD *)a2 + 10);
      v21 = (const char *)*((_DWORD *)a2 + 4);
      v20 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v19 = *(_DWORD *)a2;
      v18 = (const char *)*((_DWORD *)a2 + 17);
      v17 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v16 = (const char *)*((_DWORD *)a2 + 7);
      v15 = *((_DWORD *)a2 + 1);
      v14 = (const char *)&v10;
      v11[0] = 0;
      v10 = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v4,
        (unsigned __int8 *)dword_1004DD9C,
        (const GUID *)(this[6] + 8),
        v4,
        (int *)&v14,
        (int)&v15,
        &v16,
        (int)&v17,
        &v18,
        (int)&v19,
        &v20,
        (const WCHAR *)&v21,
        &v22,
        (const WCHAR *)&v23,
        &v24,
        &v25,
        (const WCHAR *)&v26,
        &v27,
        &v28);
    }
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v11);
  v6 = (_DWORD *)this[6];
  v7 = *((_DWORD *)a2 + 1);
  if ( v7 != v6[17] && (v7 != v6[15] || (int)v6[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v6 + 16), (const char **)a2);
  if ( v11[0] )
  {
    v12 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, v11);
  }
  return 1;
}
