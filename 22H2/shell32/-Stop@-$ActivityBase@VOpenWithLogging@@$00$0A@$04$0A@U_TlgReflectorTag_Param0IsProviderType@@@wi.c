/*
 * XREFs of ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B60FC
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180089A10 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800BF940 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1804126D0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18004579C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800B61EC (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800BFC74 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1801DD1FC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        PSRWLOCK a1,
        int a2)
{
  RTL_SRWLOCK *Ptr; // rsi
  PSRWLOCK v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // edi
  int v10; // r14d
  const struct wil::FailureInfo *v11; // rdx
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  char *v14; // r8
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-79h] BYREF
  PSRWLOCK v16; // [rsp+50h] [rbp-71h] BYREF
  __int64 v17; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v18[144]; // [rsp+68h] [rbp-59h] BYREF

  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
  v4 = a1;
  if ( Ptr )
  {
    Ptr += 31;
    AcquireSRWLockExclusive(Ptr);
    p_SRWLock = &v16;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    a1 = SRWLock;
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 )
  {
    a1 = v16;
    if ( v16 )
      ReleaseSRWLockExclusive(v16);
  }
  v7 = v4[6].Ptr;
  v8 = v7[18];
  if ( v8 < 1 )
  {
    memset_0(v18, 0, sizeof(v18));
    wil::details::WilFailFast((wil::details *)v18, v11);
  }
  v9 = v7[19];
  if ( v9 >= 0 )
  {
    v7[19] = a2;
    v9 = a2;
  }
  v10 = v8 - 1;
  v7[18] = v10;
  if ( Ptr )
    ReleaseSRWLockExclusive(Ptr);
  if ( v10 )
  {
    v12 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         a1,
                         _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v12 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = (char *)v4[6].Ptr;
      LODWORD(v16) = CurrentThreadId;
      LODWORD(SRWLock) = a2;
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_18063ABE9,
        (const GUID *)(v14 + 8),
        0LL,
        (__int64)&v17,
        (__int64)&SRWLock,
        (__int64)&v16);
    }
  }
  else
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      v4,
      (unsigned int)v9);
  }
  if ( LODWORD(v4[4].Ptr) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v4[1]);
}
