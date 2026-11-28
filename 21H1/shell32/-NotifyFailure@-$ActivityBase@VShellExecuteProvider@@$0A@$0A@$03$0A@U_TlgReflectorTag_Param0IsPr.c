/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69A38330
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89 (-Instance@ShellExecuteProvider@@KGPAV1@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A25BD6 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_69A25BD6.c)
 */

char __thiscall wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  int v5; // eax
  _DWORD v7[3]; // [esp+Ch] [ebp-58h] BYREF
  const char *v8; // [esp+18h] [ebp-4Ch] BYREF
  int v9; // [esp+1Ch] [ebp-48h] BYREF
  const char *v10; // [esp+20h] [ebp-44h] BYREF
  int v11; // [esp+24h] [ebp-40h] BYREF
  const WCHAR *v12; // [esp+28h] [ebp-3Ch] BYREF
  int v13; // [esp+2Ch] [ebp-38h] BYREF
  const char *v14; // [esp+30h] [ebp-34h] BYREF
  int v15; // [esp+34h] [ebp-30h] BYREF
  const char *v16; // [esp+38h] [ebp-2Ch] BYREF
  const WCHAR *v17; // [esp+3Ch] [ebp-28h] BYREF
  int v18; // [esp+40h] [ebp-24h] BYREF
  const char *v19; // [esp+44h] [ebp-20h] BYREF
  const WCHAR *v20; // [esp+48h] [ebp-1Ch] BYREF
  int v21; // [esp+4Ch] [ebp-18h] BYREF
  int v22; // [esp+50h] [ebp-14h] BYREF
  const char *v23; // [esp+54h] [ebp-10h] BYREF
  void (__stdcall *v24)(PSRWLOCK); // [esp+58h] [ebp-Ch] BYREF
  RTL_SRWLOCK *v25; // [esp+5Ch] [ebp-8h] BYREF

  v3 = (_DWORD *)*((_DWORD *)ShellExecuteProvider::Instance() + 1);
  if ( *v3 > 2u )
  {
    v23 = (const char *)*((_DWORD *)a2 + 6);
    v22 = *((_DWORD *)a2 + 9);
    v21 = *((_DWORD *)a2 + 2);
    v20 = (const WCHAR *)*((_DWORD *)a2 + 16);
    v19 = (const char *)*((_DWORD *)a2 + 15);
    v18 = *((_DWORD *)a2 + 14);
    v17 = (const WCHAR *)*((_DWORD *)a2 + 13);
    v16 = (const char *)*((_DWORD *)a2 + 12);
    v15 = *((_DWORD *)a2 + 11);
    v14 = (const char *)*((_DWORD *)a2 + 10);
    v13 = *((_DWORD *)a2 + 4);
    v12 = (const WCHAR *)*((_DWORD *)a2 + 3);
    v11 = *(_DWORD *)a2;
    v10 = (const char *)*((_DWORD *)a2 + 17);
    v9 = *((_DWORD *)a2 + 8);
    v8 = (const char *)*((_DWORD *)a2 + 7);
    v24 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)a2 + 1);
    v25 = (RTL_SRWLOCK *)v7;
    v7[1] = 0;
    v7[0] = 0x1000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v3,
      (unsigned __int8 *)&byte_698685AF,
      (const GUID *)(this[6] + 8),
      (int)v3,
      (int *)&v25,
      (int)&v24,
      &v8,
      (int)&v9,
      &v10,
      (int)&v11,
      &v12,
      (const WCHAR *)&v13,
      &v14,
      (const WCHAR *)&v15,
      &v16,
      &v17,
      (const WCHAR *)&v18,
      &v19,
      &v20,
      (const WCHAR *)&v21,
      (const WCHAR *)&v22,
      &v23);
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v25);
  v4 = (_DWORD *)this[6];
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 != v4[17] && (v5 != v4[15] || (int)v4[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v4 + 16), (const char **)a2);
  if ( v25 )
  {
    v24 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
  }
  return 1;
}
