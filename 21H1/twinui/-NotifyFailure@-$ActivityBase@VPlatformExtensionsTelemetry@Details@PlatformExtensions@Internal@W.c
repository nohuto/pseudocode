/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10214DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019AF89 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_1019AF89.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

char __thiscall wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _DWORD *v2; // ebx
  struct wil::FailureInfo *v3; // edi
  _QWORD *v4; // eax
  const char *v5; // ecx
  const char *v6; // edx
  const char *v7; // esi
  int v8; // ebx
  int v9; // edi
  RTL_SRWLOCK *v10; // eax
  int v11; // ecx
  const char *v12; // edx
  int v13; // esi
  const char *v14; // edi
  int v15; // ebx
  _DWORD *v16; // ecx
  int v17; // eax
  _DWORD v19[2]; // [esp+14h] [ebp-68h] BYREF
  int v20; // [esp+1Ch] [ebp-60h] BYREF
  RTL_SRWLOCK *v21; // [esp+20h] [ebp-5Ch] BYREF
  void (__stdcall *v22)(PSRWLOCK); // [esp+24h] [ebp-58h] BYREF
  int v23; // [esp+28h] [ebp-54h] BYREF
  _QWORD *v24; // [esp+2Ch] [ebp-50h] BYREF
  const char *v25; // [esp+30h] [ebp-4Ch] BYREF
  int v26; // [esp+34h] [ebp-48h] BYREF
  const char *v27; // [esp+38h] [ebp-44h] BYREF
  const WCHAR *v28; // [esp+3Ch] [ebp-40h] BYREF
  const char *v29; // [esp+40h] [ebp-3Ch] BYREF
  int v30; // [esp+44h] [ebp-38h] BYREF
  const WCHAR *v31; // [esp+48h] [ebp-34h] BYREF
  const char *v32; // [esp+4Ch] [ebp-30h] BYREF
  const char *v33; // [esp+50h] [ebp-2Ch] BYREF
  const char *v34; // [esp+54h] [ebp-28h] BYREF
  const char *v35; // [esp+58h] [ebp-24h] BYREF
  const WCHAR *v36; // [esp+5Ch] [ebp-20h] BYREF
  const char *v37; // [esp+60h] [ebp-1Ch] BYREF
  const char *v38; // [esp+64h] [ebp-18h] BYREF
  const char *v39; // [esp+68h] [ebp-14h] BYREF
  _DWORD *v40; // [esp+6Ch] [ebp-10h]
  int v41; // [esp+78h] [ebp-4h]

  v2 = this;
  v40 = this;
  v3 = a2;
  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v10 = *(RTL_SRWLOCK **)(wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_)
                          + 4);
    v21 = v10;
    if ( v10->Ptr > (PVOID)2 && _tlgKeywordOn(v10, 0x200000000000LL) )
    {
      v11 = *((_DWORD *)a2 + 9);
      v12 = (const char *)*((_DWORD *)a2 + 2);
      v13 = *((_DWORD *)a2 + 14);
      v14 = (const char *)*((_DWORD *)a2 + 11);
      v15 = *((_DWORD *)a2 + 4);
      v25 = (const char *)*((_DWORD *)a2 + 6);
      v26 = v11;
      v33 = v14;
      v3 = a2;
      v19[1] = 0;
      v24 = (_QWORD *)v15;
      v28 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v29 = (const char *)*((_DWORD *)a2 + 15);
      v31 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v32 = (const char *)*((_DWORD *)a2 + 12);
      v34 = (const char *)*((_DWORD *)a2 + 10);
      v35 = (const char *)*((_DWORD *)a2 + 3);
      v36 = *(const WCHAR **)a2;
      v37 = (const char *)*((_DWORD *)a2 + 17);
      v38 = (const char *)*((_DWORD *)a2 + 8);
      v39 = (const char *)*((_DWORD *)a2 + 7);
      v23 = *((_DWORD *)a2 + 1);
      v22 = (void (__stdcall *)(PSRWLOCK))v19;
      v2 = v40;
      v19[0] = 0x1000000;
      v27 = v12;
      v30 = v13;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v21,
        (unsigned __int8 *)dword_1004DC64,
        (const GUID *)(v40[6] + 8),
        (int)a2,
        (int *)&v22,
        (int)&v23,
        &v39,
        (int)&v38,
        &v37,
        (int)&v36,
        (const WCHAR **)&v35,
        (const WCHAR *)&v24,
        &v34,
        (const WCHAR *)&v33,
        &v32,
        &v31,
        (const WCHAR *)&v30,
        &v29,
        &v28,
        (const WCHAR *)&v27,
        (const WCHAR *)&v26,
        &v25);
    }
  }
  else
  {
    v4 = *(_QWORD **)(wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_)
                    + 4);
    v24 = v4;
    if ( *(_DWORD *)v4 > 2u && _tlgKeywordOn(v4, 0x200000000000LL) )
    {
      v5 = (const char *)*((_DWORD *)a2 + 14);
      v6 = (const char *)*((_DWORD *)a2 + 11);
      v7 = (const char *)*((_DWORD *)a2 + 4);
      v8 = *((_DWORD *)a2 + 1);
      v39 = (const char *)*((_DWORD *)a2 + 16);
      v9 = *(_DWORD *)a2;
      v37 = v5;
      v38 = (const char *)*((_DWORD *)a2 + 15);
      v30 = v9;
      v3 = a2;
      v36 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v35 = (const char *)*((_DWORD *)a2 + 12);
      v33 = (const char *)*((_DWORD *)a2 + 10);
      v31 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v29 = (const char *)*((_DWORD *)a2 + 17);
      v28 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v27 = (const char *)*((_DWORD *)a2 + 7);
      v25 = (const char *)&v20;
      v21 = 0;
      v26 = v8;
      v2 = v40;
      v34 = v6;
      v20 = 0x1000000;
      v32 = v7;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (int)v24,
        (unsigned __int8 *)dword_1004DD9C,
        (const GUID *)(v40[6] + 8),
        (int)a2,
        (int *)&v25,
        (int)&v26,
        &v27,
        (int)&v28,
        &v29,
        (int)&v30,
        &v31,
        (const WCHAR *)&v32,
        &v33,
        (const WCHAR *)&v34,
        &v35,
        &v36,
        (const WCHAR *)&v37,
        &v38,
        (const WCHAR **)&v39);
    }
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v2, &v21);
  v16 = (_DWORD *)v2[6];
  v17 = *((_DWORD *)v3 + 1);
  if ( v17 != v16[17] && (v17 != v16[15] || (int)v16[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v16 + 16), (const char **)v3);
  v41 = 0;
  if ( v21 )
  {
    v22 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v21);
  }
  return 1;
}
