/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69A42560
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A25BD6 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_69A25BD6.c)
 */

char __thiscall wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _QWORD *v3; // ecx
  int v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  int v7; // eax
  _DWORD v9[3]; // [esp+Ch] [ebp-60h] BYREF
  const char *v10; // [esp+18h] [ebp-54h] BYREF
  void (__stdcall *v11)(PSRWLOCK); // [esp+1Ch] [ebp-50h] BYREF
  const char *v12; // [esp+20h] [ebp-4Ch] BYREF
  int v13; // [esp+24h] [ebp-48h] BYREF
  const char *v14; // [esp+28h] [ebp-44h] BYREF
  const WCHAR *v15; // [esp+2Ch] [ebp-40h] BYREF
  const char *v16; // [esp+30h] [ebp-3Ch] BYREF
  const char *v17; // [esp+34h] [ebp-38h] BYREF
  const WCHAR *v18; // [esp+38h] [ebp-34h] BYREF
  const char *v19; // [esp+3Ch] [ebp-30h] BYREF
  const char *v20; // [esp+40h] [ebp-2Ch] BYREF
  const char *v21; // [esp+44h] [ebp-28h] BYREF
  const char *v22; // [esp+48h] [ebp-24h] BYREF
  const WCHAR *v23; // [esp+4Ch] [ebp-20h] BYREF
  const char *v24; // [esp+50h] [ebp-1Ch] BYREF
  const char *v25; // [esp+54h] [ebp-18h] BYREF
  const WCHAR *v26; // [esp+58h] [ebp-14h] BYREF
  int v27; // [esp+5Ch] [ebp-10h] BYREF
  RTL_SRWLOCK *v28[2]; // [esp+60h] [ebp-Ch] BYREF

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v5 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v5 > 2u )
    {
      v12 = (const char *)*((_DWORD *)a2 + 6);
      v13 = *((_DWORD *)a2 + 9);
      v14 = (const char *)*((_DWORD *)a2 + 2);
      v15 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v16 = (const char *)*((_DWORD *)a2 + 15);
      v17 = (const char *)*((_DWORD *)a2 + 14);
      v18 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v19 = (const char *)*((_DWORD *)a2 + 12);
      v20 = (const char *)*((_DWORD *)a2 + 11);
      v21 = (const char *)*((_DWORD *)a2 + 10);
      v22 = (const char *)*((_DWORD *)a2 + 4);
      v23 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v24 = *(const char **)a2;
      v25 = (const char *)*((_DWORD *)a2 + 17);
      v26 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v10 = (const char *)*((_DWORD *)a2 + 7);
      v11 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)a2 + 1);
      v28[0] = (RTL_SRWLOCK *)v9;
      v9[1] = 0;
      v9[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v5,
        (unsigned __int8 *)&byte_698685AF,
        (const GUID *)(this[6] + 8),
        (int)v5,
        (int *)v28,
        (int)&v11,
        &v10,
        (int)&v26,
        &v25,
        (int)&v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        &v18,
        (const WCHAR *)&v17,
        &v16,
        &v15,
        (const WCHAR *)&v14,
        (const WCHAR *)&v13,
        &v12);
    }
  }
  else
  {
    v3 = (_QWORD *)*((_DWORD *)wil::details::static_lazy<FileExplorerPerf>::get(_lambda_ef7a3103ca688aff8025becd9725077c_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *(_DWORD *)v3 > 2u && _tlgKeywordOn(v3, 0x200000000000LL) )
    {
      v26 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v25 = (const char *)*((_DWORD *)a2 + 15);
      v24 = (const char *)*((_DWORD *)a2 + 14);
      v23 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v22 = (const char *)*((_DWORD *)a2 + 12);
      v21 = (const char *)*((_DWORD *)a2 + 11);
      v20 = (const char *)*((_DWORD *)a2 + 10);
      v19 = (const char *)*((_DWORD *)a2 + 4);
      v18 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v17 = *(const char **)a2;
      v16 = (const char *)*((_DWORD *)a2 + 17);
      v15 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v14 = (const char *)*((_DWORD *)a2 + 7);
      v13 = *((_DWORD *)a2 + 1);
      v12 = (const char *)&v27;
      v28[0] = 0;
      v27 = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v4,
        (unsigned __int8 *)&word_698676B6,
        (const GUID *)(this[6] + 8),
        v4,
        (int *)&v12,
        (int)&v13,
        &v14,
        (int)&v15,
        &v16,
        (int)&v17,
        &v18,
        (const WCHAR *)&v19,
        &v20,
        (const WCHAR *)&v21,
        &v22,
        &v23,
        (const WCHAR *)&v24,
        &v25,
        &v26);
    }
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    v28);
  v6 = (_DWORD *)this[6];
  v7 = *((_DWORD *)a2 + 1);
  if ( v7 != v6[17] && (v7 != v6[15] || (int)v6[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v6 + 16), (const char **)a2);
  if ( v28[0] )
  {
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v28);
  }
  return 1;
}
