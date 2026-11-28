/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x103D2730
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
 *     ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z @ 0x103D303C (-get@-$static_lazy@VImmersiveIconsLogging@@@details@wil@@QAEPAVImmersiveIconsLogging@@P6AXXZ@Z.c)
 */

char __thiscall wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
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
  int v10; // ecx
  const char *v11; // edx
  int v12; // esi
  const char *v13; // edi
  int v14; // ebx
  _DWORD *v15; // ecx
  int v16; // eax
  _DWORD v18[2]; // [esp+14h] [ebp-68h] BYREF
  int v19; // [esp+1Ch] [ebp-60h] BYREF
  RTL_SRWLOCK *v20; // [esp+20h] [ebp-5Ch] BYREF
  void (__stdcall *v21)(PSRWLOCK); // [esp+24h] [ebp-58h] BYREF
  int v22; // [esp+28h] [ebp-54h] BYREF
  _QWORD *v23; // [esp+2Ch] [ebp-50h] BYREF
  const char *v24; // [esp+30h] [ebp-4Ch] BYREF
  int v25; // [esp+34h] [ebp-48h] BYREF
  const char *v26; // [esp+38h] [ebp-44h] BYREF
  const WCHAR *v27; // [esp+3Ch] [ebp-40h] BYREF
  const char *v28; // [esp+40h] [ebp-3Ch] BYREF
  int v29; // [esp+44h] [ebp-38h] BYREF
  const WCHAR *v30; // [esp+48h] [ebp-34h] BYREF
  const char *v31; // [esp+4Ch] [ebp-30h] BYREF
  const char *v32; // [esp+50h] [ebp-2Ch] BYREF
  const char *v33; // [esp+54h] [ebp-28h] BYREF
  const char *v34; // [esp+58h] [ebp-24h] BYREF
  const WCHAR *v35; // [esp+5Ch] [ebp-20h] BYREF
  const char *v36; // [esp+60h] [ebp-1Ch] BYREF
  const char *v37; // [esp+64h] [ebp-18h] BYREF
  const char *v38; // [esp+68h] [ebp-14h] BYREF
  _DWORD *v39; // [esp+6Ch] [ebp-10h]
  int v40; // [esp+78h] [ebp-4h]

  v2 = this;
  v39 = this;
  v3 = a2;
  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v20 = *(RTL_SRWLOCK **)(wil::details::static_lazy<ImmersiveIconsLogging>::get(_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_::_lambda_invoker_cdecl_)
                          + 4);
    if ( v20->Ptr > (PVOID)2 )
    {
      v10 = *((_DWORD *)a2 + 9);
      v11 = (const char *)*((_DWORD *)a2 + 2);
      v12 = *((_DWORD *)a2 + 14);
      v13 = (const char *)*((_DWORD *)a2 + 11);
      v14 = *((_DWORD *)a2 + 4);
      v24 = (const char *)*((_DWORD *)a2 + 6);
      v25 = v10;
      v32 = v13;
      v3 = a2;
      v18[1] = 0;
      v23 = (_QWORD *)v14;
      v27 = (const WCHAR *)*((_DWORD *)a2 + 16);
      v28 = (const char *)*((_DWORD *)a2 + 15);
      v30 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v31 = (const char *)*((_DWORD *)a2 + 12);
      v33 = (const char *)*((_DWORD *)a2 + 10);
      v34 = (const char *)*((_DWORD *)a2 + 3);
      v35 = *(const WCHAR **)a2;
      v36 = (const char *)*((_DWORD *)a2 + 17);
      v37 = (const char *)*((_DWORD *)a2 + 8);
      v38 = (const char *)*((_DWORD *)a2 + 7);
      v22 = *((_DWORD *)a2 + 1);
      v21 = (void (__stdcall *)(PSRWLOCK))v18;
      v2 = v39;
      v18[0] = 0x1000000;
      v26 = v11;
      v29 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v20,
        (unsigned __int8 *)&byte_1004D8C7,
        (const GUID *)(v39[6] + 8),
        (int)a2,
        (int *)&v21,
        (int)&v22,
        &v38,
        (int)&v37,
        &v36,
        (int)&v35,
        (const WCHAR **)&v34,
        (const WCHAR *)&v23,
        &v33,
        (const WCHAR *)&v32,
        &v31,
        &v30,
        (const WCHAR *)&v29,
        &v28,
        &v27,
        (const WCHAR *)&v26,
        (const WCHAR *)&v25,
        &v24);
    }
  }
  else
  {
    v4 = *(_QWORD **)(wil::details::static_lazy<ImmersiveIconsLogging>::get(_lambda_01cd4dd2c6c0a7b440fad03fb71cebc8_::_lambda_invoker_cdecl_)
                    + 4);
    v23 = v4;
    if ( *(_DWORD *)v4 > 2u && _tlgKeywordOn(v4, 0x200000000000LL) )
    {
      v5 = (const char *)*((_DWORD *)a2 + 14);
      v6 = (const char *)*((_DWORD *)a2 + 11);
      v7 = (const char *)*((_DWORD *)a2 + 4);
      v8 = *((_DWORD *)a2 + 1);
      v38 = (const char *)*((_DWORD *)a2 + 16);
      v9 = *(_DWORD *)a2;
      v36 = v5;
      v37 = (const char *)*((_DWORD *)a2 + 15);
      v29 = v9;
      v3 = a2;
      v35 = (const WCHAR *)*((_DWORD *)a2 + 13);
      v34 = (const char *)*((_DWORD *)a2 + 12);
      v32 = (const char *)*((_DWORD *)a2 + 10);
      v30 = (const WCHAR *)*((_DWORD *)a2 + 3);
      v28 = (const char *)*((_DWORD *)a2 + 17);
      v27 = (const WCHAR *)*((_DWORD *)a2 + 8);
      v26 = (const char *)*((_DWORD *)a2 + 7);
      v24 = (const char *)&v19;
      v20 = 0;
      v25 = v8;
      v2 = v39;
      v33 = v6;
      v19 = 0x1000000;
      v31 = v7;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (int)v23,
        (unsigned __int8 *)dword_1004DD9C,
        (const GUID *)(v39[6] + 8),
        (int)a2,
        (int *)&v24,
        (int)&v25,
        &v26,
        (int)&v27,
        &v28,
        (int)&v29,
        &v30,
        (const WCHAR *)&v31,
        &v32,
        (const WCHAR *)&v33,
        &v34,
        &v35,
        (const WCHAR *)&v36,
        &v37,
        (const WCHAR **)&v38);
    }
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v2, &v20);
  v15 = (_DWORD *)v2[6];
  v16 = *((_DWORD *)v3 + 1);
  if ( v16 != v15[17] && (v16 != v15[15] || (int)v15[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v15 + 16), (const char **)v3);
  v40 = 0;
  if ( v20 )
  {
    v21 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v20);
  }
  return 1;
}
