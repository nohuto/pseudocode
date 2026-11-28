/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x103542E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019AF89 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_1019AF89.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1035496C (-get@-$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ.c)
 */

char __thiscall wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  _QWORD *v5; // ecx
  int v6; // ecx
  _DWORD *v7; // ecx
  int v8; // eax
  _DWORD v10[2]; // [esp+Ch] [ebp-58h] BYREF
  int v11; // [esp+14h] [ebp-50h] BYREF
  RTL_SRWLOCK *v12[2]; // [esp+18h] [ebp-4Ch] BYREF
  void (__stdcall *v13)(PSRWLOCK); // [esp+20h] [ebp-44h] BYREF
  const char *v14; // [esp+24h] [ebp-40h] BYREF
  const char *v15; // [esp+28h] [ebp-3Ch] BYREF
  int v16; // [esp+2Ch] [ebp-38h] BYREF
  const char *v17; // [esp+30h] [ebp-34h] BYREF
  const WCHAR *v18; // [esp+34h] [ebp-30h] BYREF
  const char *v19; // [esp+38h] [ebp-2Ch] BYREF
  int v20; // [esp+3Ch] [ebp-28h] BYREF
  const WCHAR *v21; // [esp+40h] [ebp-24h] BYREF
  const char *v22; // [esp+44h] [ebp-20h] BYREF
  const char *v23; // [esp+48h] [ebp-1Ch] BYREF
  const char *v24; // [esp+4Ch] [ebp-18h] BYREF
  const char *v25; // [esp+50h] [ebp-14h] BYREF
  const WCHAR *v26; // [esp+54h] [ebp-10h] BYREF
  int v27; // [esp+58h] [ebp-Ch] BYREF
  const char *v28; // [esp+5Ch] [ebp-8h] BYREF
  const WCHAR *v29; // [esp+60h] [ebp-4h] BYREF

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v5 = *(_QWORD **)(wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v5 > 2u && _tlgKeywordOn(v5, 0x400000000000LL) )
    {
      v15 = (const char *)*((_DWORD *)a2 + 6);
      v16 = *((_DWORD *)a2 + 9);
      v17 = (const char *)*((_DWORD *)a2 + 2);
      v18 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v19 = (const char *)*((_DWORD *)a2 + 15);
      v20 = *((_DWORD *)a2 + 14);
      v21 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v22 = (const char *)*((_DWORD *)a2 + 12);
      v23 = (const char *)*((_DWORD *)a2 + 11);
      v24 = (const char *)*((_DWORD *)a2 + 10);
      v25 = (const char *)*((_DWORD *)a2 + 4);
      v26 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v27 = *(_DWORD *)a2;
      v28 = (const char *)*((_DWORD *)a2 + 17);
      v29 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v14 = (const char *)*((_DWORD *)a2 + 7);
      v13 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)a2 + 1);
      v12[0] = (RTL_SRWLOCK *)v10;
      v10[1] = 0;
      v10[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        (unsigned __int8 *)dword_1004FADC,
        (const GUID *)(this[6] + 8),
        v6,
        (int *)v12,
        (int)&v13,
        &v14,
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
        &v15);
    }
  }
  else
  {
    v3 = *(_QWORD **)(wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_)
                    + 4);
    if ( *(_DWORD *)v3 > 2u && _tlgKeywordOn(v3, 0x600000000000LL) )
    {
      v29 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v28 = (const char *)*((_DWORD *)a2 + 15);
      v27 = *((_DWORD *)a2 + 14);
      v26 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v25 = (const char *)*((_DWORD *)a2 + 12);
      v24 = (const char *)*((_DWORD *)a2 + 11);
      v23 = (const char *)*((_DWORD *)a2 + 10);
      v22 = (const char *)*((_DWORD *)a2 + 4);
      v21 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v20 = *(_DWORD *)a2;
      v19 = (const char *)*((_DWORD *)a2 + 17);
      v18 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v17 = (const char *)*((_DWORD *)a2 + 7);
      v16 = *((_DWORD *)a2 + 1);
      v15 = (const char *)&v11;
      v12[0] = 0;
      v11 = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v4,
        (unsigned __int8 *)dword_1004FC14,
        (const GUID *)(this[6] + 8),
        v4,
        (int *)&v15,
        (int)&v16,
        &v17,
        (int)&v18,
        &v19,
        (int)&v20,
        &v21,
        (const WCHAR *)&v22,
        &v23,
        (const WCHAR *)&v24,
        &v25,
        &v26,
        (const WCHAR *)&v27,
        &v28,
        &v29);
    }
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, v12);
  v7 = (_DWORD *)this[6];
  v8 = *((_DWORD *)a2 + 1);
  if ( v8 != v7[17] && (v8 != v7[15] || (int)v7[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 16), (const char **)a2);
  if ( v12[0] )
  {
    v13 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, v12);
  }
  return 1;
}
