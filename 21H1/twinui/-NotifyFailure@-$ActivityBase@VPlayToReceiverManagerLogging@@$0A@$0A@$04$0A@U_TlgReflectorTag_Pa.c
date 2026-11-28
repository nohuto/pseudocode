/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x1033E110
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1009CB15 (-LockExclusive@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019AF89 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_1019AF89.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 */

char __thiscall wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        void (__stdcall *this)(PSRWLOCK SRWLock),
        struct wil::FailureInfo *a2)
{
  void (__stdcall *v2)(PSRWLOCK); // ebx
  int v3; // ecx
  int v4; // ebx
  int v5; // edx
  int v6; // esi
  int v7; // edi
  _DWORD *v8; // ecx
  int v9; // edx
  _DWORD v11[3]; // [esp+14h] [ebp-68h] BYREF
  RTL_SRWLOCK *v12; // [esp+20h] [ebp-5Ch] BYREF
  void (__stdcall *v13)(PSRWLOCK); // [esp+24h] [ebp-58h] BYREF
  _DWORD *v14; // [esp+28h] [ebp-54h] BYREF
  int v15; // [esp+2Ch] [ebp-50h] BYREF
  const char *v16; // [esp+30h] [ebp-4Ch] BYREF
  int v17; // [esp+34h] [ebp-48h] BYREF
  const char *v18; // [esp+38h] [ebp-44h] BYREF
  int v19; // [esp+3Ch] [ebp-40h] BYREF
  const WCHAR *v20; // [esp+40h] [ebp-3Ch] BYREF
  const char *v21; // [esp+44h] [ebp-38h] BYREF
  int v22; // [esp+48h] [ebp-34h] BYREF
  const char *v23; // [esp+4Ch] [ebp-30h] BYREF
  const WCHAR *v24; // [esp+50h] [ebp-2Ch] BYREF
  int v25; // [esp+54h] [ebp-28h] BYREF
  const char *v26; // [esp+58h] [ebp-24h] BYREF
  const WCHAR *v27; // [esp+5Ch] [ebp-20h] BYREF
  int v28; // [esp+60h] [ebp-1Ch] BYREF
  int v29; // [esp+64h] [ebp-18h] BYREF
  const char *v30; // [esp+68h] [ebp-14h] BYREF
  _DWORD v31[4]; // [esp+6Ch] [ebp-10h] BYREF

  v2 = this;
  v13 = this;
  v12 = (RTL_SRWLOCK *)*((_DWORD *)wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_)
                       + 1);
  if ( v12->Ptr > (PVOID)2 )
  {
    v11[1] = 0;
    v11[0] = 0x1000000;
    v3 = *((_DWORD *)a2 + 9);
    v4 = *((_DWORD *)a2 + 4);
    v5 = *((_DWORD *)a2 + 2);
    v6 = *((_DWORD *)a2 + 14);
    v7 = *((_DWORD *)a2 + 11);
    v30 = (const char *)*((_DWORD *)a2 + 6);
    v29 = v3;
    v31[0] = v4;
    v2 = v13;
    v28 = v5;
    v27 = (const WCHAR *)*((_DWORD *)a2 + 16);
    v26 = (const char *)*((_DWORD *)a2 + 15);
    v24 = (const WCHAR *)*((_DWORD *)a2 + 13);
    v23 = (const char *)*((_DWORD *)a2 + 12);
    v21 = (const char *)*((_DWORD *)a2 + 10);
    v20 = (const WCHAR *)*((_DWORD *)a2 + 3);
    v19 = *(_DWORD *)a2;
    v18 = (const char *)*((_DWORD *)a2 + 17);
    v17 = *((_DWORD *)a2 + 8);
    v16 = (const char *)*((_DWORD *)a2 + 7);
    v15 = *((_DWORD *)a2 + 1);
    v14 = v11;
    v25 = v6;
    v22 = v7;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v12,
      (unsigned __int8 *)&byte_1004D8C7,
      (const GUID *)(*((_DWORD *)v13 + 6) + 8),
      (int)a2,
      (int *)&v14,
      (int)&v15,
      &v16,
      (int)&v17,
      &v18,
      (int)&v19,
      &v20,
      (const WCHAR *)v31,
      &v21,
      (const WCHAR *)&v22,
      &v23,
      &v24,
      (const WCHAR *)&v25,
      &v26,
      &v27,
      (const WCHAR *)&v28,
      (const WCHAR *)&v29,
      &v30);
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v2, &v12);
  v8 = (_DWORD *)*((_DWORD *)v2 + 6);
  v9 = *((_DWORD *)a2 + 1);
  if ( v9 != v8[17] && (v9 != v8[15] || (int)v8[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v8 + 16), (const char **)a2);
  v31[3] = 0;
  if ( v12 )
  {
    v13 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v12);
  }
  return 1;
}
