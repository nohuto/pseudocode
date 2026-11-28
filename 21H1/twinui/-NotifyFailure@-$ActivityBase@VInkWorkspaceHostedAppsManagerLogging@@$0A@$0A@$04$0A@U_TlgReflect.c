/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10301070
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ @ 0x10145962 (-Instance@InkWorkspaceHostedAppsManagerLogging@@KGPAV1@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019AF89 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_1019AF89.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 */

char __thiscall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _DWORD *this,
        struct wil::FailureInfo *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  int v5; // eax
  _DWORD v7[2]; // [esp+Ch] [ebp-50h] BYREF
  RTL_SRWLOCK *v8; // [esp+14h] [ebp-48h] BYREF
  void (__stdcall *v9)(PSRWLOCK); // [esp+18h] [ebp-44h] BYREF
  const char *v10; // [esp+1Ch] [ebp-40h] BYREF
  int v11; // [esp+20h] [ebp-3Ch] BYREF
  const char *v12; // [esp+24h] [ebp-38h] BYREF
  int v13; // [esp+28h] [ebp-34h] BYREF
  const WCHAR *v14; // [esp+2Ch] [ebp-30h] BYREF
  int v15; // [esp+30h] [ebp-2Ch] BYREF
  const char *v16; // [esp+34h] [ebp-28h] BYREF
  int v17; // [esp+38h] [ebp-24h] BYREF
  const char *v18; // [esp+3Ch] [ebp-20h] BYREF
  const WCHAR *v19; // [esp+40h] [ebp-1Ch] BYREF
  int v20; // [esp+44h] [ebp-18h] BYREF
  const char *v21; // [esp+48h] [ebp-14h] BYREF
  const WCHAR *v22; // [esp+4Ch] [ebp-10h] BYREF
  int v23; // [esp+50h] [ebp-Ch] BYREF
  int v24; // [esp+54h] [ebp-8h] BYREF
  const char *v25; // [esp+58h] [ebp-4h] BYREF

  v3 = (_DWORD *)*((_DWORD *)InkWorkspaceHostedAppsManagerLogging::Instance() + 1);
  if ( *v3 > 2u )
  {
    v25 = (const char *)*((_DWORD *)a2 + 6);
    v24 = *((_DWORD *)a2 + 9);
    v23 = *((_DWORD *)a2 + 2);
    v22 = (const WCHAR *)*((_DWORD *)a2 + 16);
    v21 = (const char *)*((_DWORD *)a2 + 15);
    v20 = *((_DWORD *)a2 + 14);
    v19 = (const WCHAR *)*((_DWORD *)a2 + 13);
    v18 = (const char *)*((_DWORD *)a2 + 12);
    v17 = *((_DWORD *)a2 + 11);
    v16 = (const char *)*((_DWORD *)a2 + 10);
    v15 = *((_DWORD *)a2 + 4);
    v14 = (const WCHAR *)*((_DWORD *)a2 + 3);
    v13 = *(_DWORD *)a2;
    v12 = (const char *)*((_DWORD *)a2 + 17);
    v11 = *((_DWORD *)a2 + 8);
    v10 = (const char *)*((_DWORD *)a2 + 7);
    v9 = (void (__stdcall *)(PSRWLOCK))*((_DWORD *)a2 + 1);
    v8 = (RTL_SRWLOCK *)v7;
    v7[1] = 0;
    v7[0] = 0x1000000;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v3,
      (unsigned __int8 *)&byte_1004D8C7,
      (const GUID *)(this[6] + 8),
      (int)v3,
      (int *)&v8,
      (int)&v9,
      &v10,
      (int)&v11,
      &v12,
      (int)&v13,
      &v14,
      (const WCHAR *)&v15,
      &v16,
      (const WCHAR *)&v17,
      &v18,
      &v19,
      (const WCHAR *)&v20,
      &v21,
      &v22,
      (const WCHAR *)&v23,
      (const WCHAR *)&v24,
      &v25);
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v8);
  v4 = (_DWORD *)this[6];
  v5 = *((_DWORD *)a2 + 1);
  if ( v5 != v4[17] && (v5 != v4[15] || (int)v4[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v4 + 16), (const char **)a2);
  if ( v8 )
  {
    v9 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v8);
  }
  return 1;
}
