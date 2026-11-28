/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x6999B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6990DD89 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1-ReleaseSRW.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ?Instance@DesktopIconLayoutLogging@@KGPAV1@XZ @ 0x6994CD04 (-Instance@DesktopIconLayoutLogging@@KGPAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x6999B6F4 (-LockExclusive@-$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x69A25985 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x69A25BD6 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2_ea_69A25BD6.c)
 */

char __thiscall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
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
  int v12[2]; // [esp+18h] [ebp-4Ch] BYREF
  int v13; // [esp+20h] [ebp-44h] BYREF
  int v14; // [esp+24h] [ebp-40h] BYREF
  int *v15; // [esp+28h] [ebp-3Ch] BYREF
  int v16; // [esp+2Ch] [ebp-38h] BYREF
  int v17; // [esp+30h] [ebp-34h] BYREF
  int v18; // [esp+34h] [ebp-30h] BYREF
  int v19; // [esp+38h] [ebp-2Ch] BYREF
  int v20; // [esp+3Ch] [ebp-28h] BYREF
  int v21; // [esp+40h] [ebp-24h] BYREF
  int v22; // [esp+44h] [ebp-20h] BYREF
  int v23; // [esp+48h] [ebp-1Ch] BYREF
  int v24; // [esp+4Ch] [ebp-18h] BYREF
  int v25; // [esp+50h] [ebp-14h] BYREF
  int v26; // [esp+54h] [ebp-10h] BYREF
  int v27; // [esp+58h] [ebp-Ch] BYREF
  int v28; // [esp+5Ch] [ebp-8h] BYREF
  int v29; // [esp+60h] [ebp-4h] BYREF

  if ( (*(unsigned __int8 (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *((_DWORD *)a2 + 2)) )
  {
    v5 = (_QWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
    if ( *(_DWORD *)v5 > 2u && _tlgKeywordOn(v5, 0x400000000000LL) )
    {
      v15 = (int *)*((_DWORD *)a2 + 6);
      v16 = *((_DWORD *)a2 + 9);
      v17 = *((_DWORD *)a2 + 2);
      v18 = *((_DWORD *)a2 + 16);
      v19 = *((_DWORD *)a2 + 15);
      v20 = *((_DWORD *)a2 + 14);
      v21 = *((_DWORD *)a2 + 13);
      v22 = *((_DWORD *)a2 + 12);
      v23 = *((_DWORD *)a2 + 11);
      v24 = *((_DWORD *)a2 + 10);
      v25 = *((_DWORD *)a2 + 4);
      v26 = *((_DWORD *)a2 + 3);
      v27 = *(_DWORD *)a2;
      v28 = *((_DWORD *)a2 + 17);
      v29 = *((_DWORD *)a2 + 8);
      v14 = *((_DWORD *)a2 + 7);
      v13 = *((_DWORD *)a2 + 1);
      v12[0] = (int)v10;
      v10[1] = 0;
      v10[0] = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        this[6] + 8,
        v6,
        v12,
        &v13,
        &v14,
        &v29,
        &v28,
        &v27,
        &v26,
        &v25,
        &v24,
        &v23,
        &v22,
        &v21,
        &v20,
        &v19,
        &v18,
        &v17,
        &v16,
        &v15);
    }
  }
  else
  {
    v3 = (_QWORD *)*((_DWORD *)DesktopIconLayoutLogging::Instance() + 1);
    if ( *(_DWORD *)v3 > 2u && _tlgKeywordOn(v3, 0x600000000000LL) )
    {
      v29 = *((_DWORD *)a2 + 16);
      v28 = *((_DWORD *)a2 + 15);
      v27 = *((_DWORD *)a2 + 14);
      v26 = *((_DWORD *)a2 + 13);
      v25 = *((_DWORD *)a2 + 12);
      v24 = *((_DWORD *)a2 + 11);
      v23 = *((_DWORD *)a2 + 10);
      v22 = *((_DWORD *)a2 + 4);
      v21 = *((_DWORD *)a2 + 3);
      v20 = *(_DWORD *)a2;
      v19 = *((_DWORD *)a2 + 17);
      v18 = *((_DWORD *)a2 + 8);
      v17 = *((_DWORD *)a2 + 7);
      v16 = *((_DWORD *)a2 + 1);
      v15 = &v11;
      v12[0] = 0;
      v11 = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        this[6] + 8,
        v4,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    v12);
  v7 = (_DWORD *)this[6];
  v8 = *((_DWORD *)a2 + 1);
  if ( v8 != v7[17] && (v8 != v7[15] || (int)v7[15] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 16), a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v12);
  return 1;
}
