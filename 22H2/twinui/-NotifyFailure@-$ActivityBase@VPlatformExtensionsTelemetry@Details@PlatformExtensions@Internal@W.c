/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801CABF0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180129B14 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180129DCC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_180129DCC.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18012B8C4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801300A8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAPEAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1801CC90C (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        unsigned int *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r11
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  __int64 v10; // r9
  unsigned int v11; // r10d
  __int64 v12; // rax
  _DWORD *v13; // r14
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r10d
  unsigned int v19; // r11d
  unsigned int v20; // ebx
  _DWORD *v21; // rcx
  unsigned int v22; // eax
  unsigned int v24; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+B4h] [rbp-7Ch] BYREF
  __int64 v26; // [rsp+B8h] [rbp-78h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+100h] [rbp-30h] BYREF
  __int64 v36; // [rsp+108h] [rbp-28h] BYREF
  __int64 v37[6]; // [rsp+110h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+150h] [rbp+20h] BYREF
  __int64 v39; // [rsp+158h] [rbp+28h] BYREF
  __int64 v40; // [rsp+160h] [rbp+30h] BYREF
  __int64 v41; // [rsp+168h] [rbp+38h] BYREF

  v37[1] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, a2[2]) )
  {
    v12 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
            v4,
            _lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
    v13 = *(_DWORD **)(v12 + 8);
    if ( *v13 > 2u && tlgKeywordOn(*(_QWORD *)(v12 + 8), 0x200000000000LL) )
    {
      v14 = a2[15];
      v15 = a2[2];
      v16 = a2[24];
      v17 = a2[18];
      v18 = a2[6];
      v19 = *a2;
      v20 = a2[1];
      v34 = *((_QWORD *)a2 + 5);
      LODWORD(SRWLock) = v14;
      LODWORD(v39) = v15;
      v33 = *((_QWORD *)a2 + 14);
      v32 = *((_QWORD *)a2 + 13);
      LODWORD(v40) = v16;
      v31 = *((_QWORD *)a2 + 11);
      v30 = *((_QWORD *)a2 + 10);
      LODWORD(v41) = v17;
      v29 = *((_QWORD *)a2 + 8);
      v25 = v18;
      v28 = *((_QWORD *)a2 + 2);
      v24 = v19;
      v35 = *((_QWORD *)a2 + 15);
      LODWORD(v26) = a2[14];
      v36 = *((_QWORD *)a2 + 6);
      LODWORD(v27) = v20;
      v37[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v13,
        (unsigned __int8 *)dword_1804DB5FC,
        (const GUID *)(a1[6] + 8LL),
        v17,
        (__int64)v37,
        (__int64)&v27,
        (const char **)&v36,
        (__int64)&v26,
        (const char **)&v35,
        (__int64)&v24,
        (const WCHAR **)&v28,
        (__int64)&v25,
        (const char **)&v29,
        (__int64)&v41,
        (const char **)&v30,
        (const WCHAR **)&v31,
        (__int64)&v40,
        (const char **)&v32,
        (const WCHAR **)&v33,
        (__int64)&v39,
        (__int64)&SRWLock,
        (const char **)&v34);
    }
  }
  else
  {
    v5 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
           v4,
           _lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v5 + 8) > 2u && tlgKeywordOn(*(_QWORD *)(v5 + 8), 0x200000000000LL) )
    {
      v7 = a2[24];
      v8 = a2[18];
      v9 = a2[6];
      v10 = *a2;
      v11 = a2[1];
      v27 = *((_QWORD *)a2 + 14);
      v26 = *((_QWORD *)a2 + 13);
      LODWORD(SRWLock) = v7;
      v28 = *((_QWORD *)a2 + 11);
      v29 = *((_QWORD *)a2 + 10);
      LODWORD(v39) = v8;
      v30 = *((_QWORD *)a2 + 8);
      LODWORD(v40) = v9;
      v31 = *((_QWORD *)a2 + 2);
      LODWORD(v41) = v10;
      v32 = *((_QWORD *)a2 + 15);
      v24 = a2[14];
      v33 = *((_QWORD *)a2 + 6);
      v25 = v11;
      v34 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v6,
        (unsigned __int8 *)dword_1804DB734,
        (const GUID *)(a1[6] + 8LL),
        v10,
        (__int64)&v34,
        (__int64)&v25,
        (const char **)&v33,
        (__int64)&v24,
        (const char **)&v32,
        (__int64)&v41,
        (const WCHAR **)&v31,
        (__int64)&v40,
        (const char **)&v30,
        (__int64)&v39,
        (const char **)&v29,
        (const WCHAR **)&v28,
        (__int64)&SRWLock,
        (const char **)&v26,
        (const WCHAR **)&v27);
    }
  }
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  v21 = (_DWORD *)a1[6];
  v22 = a2[1];
  if ( v22 != v21[21] && (v22 != v21[19] || (int)v21[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v21 + 20), (const struct wil::FailureInfo *)a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
