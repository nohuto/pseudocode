/*
 * XREFs of ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x6990A5FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x69922466 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 */

void __thiscall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _DWORD *this,
        void (__stdcall *a2)(PSRWLOCK SRWLock))
{
  RTL_SRWLOCK *v3; // edi
  RTL_SRWLOCK *v4; // edi
  int *v5; // eax
  char v6; // bl
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int v10; // ecx
  _DWORD *v11; // edi
  DWORD CurrentThreadId; // eax
  size_t v13; // [esp-4h] [ebp-7Ch]
  wil::details *v14; // [esp+0h] [ebp-78h]
  const struct wil::FailureInfo *v15; // [esp+4h] [ebp-74h]
  void (__stdcall *StackCookie)(PSRWLOCK); // [esp+Ch] [ebp-6Ch] BYREF
  uintptr_t StackCookie_4; // [esp+10h] [ebp-68h] BYREF
  int v18; // [esp+18h] [ebp-60h] BYREF
  int v19[22]; // [esp+1Ch] [ebp-5Ch] BYREF

  v18 = 0;
  v3 = (RTL_SRWLOCK *)this[46];
  if ( v3 )
  {
    v4 = v3 + 39;
    AcquireSRWLockExclusive(v4);
    v5 = &v18;
    v6 = 1;
  }
  else
  {
    v5 = v19;
    v4 = 0;
    v6 = 2;
  }
  *v5 = 0;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v19[0] )
    {
      StackCookie = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, v19);
    }
  }
  if ( (v6 & 1) != 0 && v18 )
  {
    StackCookie = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, &v18);
  }
  v7 = this[6];
  v8 = *(_DWORD *)(v7 + 56);
  if ( v8 < 1 )
  {
    LODWORD(v13) = 80;
    memset(&v19[1], 0, v13);
    wil::details::WilFailFast(v14, v15);
  }
  v9 = *(_DWORD *)(v7 + 60);
  if ( v9 >= 0 )
  {
    v9 = (int)a2;
    *(_DWORD *)(v7 + 60) = a2;
  }
  v10 = v8 - 1;
  v19[0] = v10;
  *(_DWORD *)(v7 + 56) = v10;
  if ( v4 )
  {
    v18 = (int)v4;
    StackCookie = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, &v18);
    v10 = v19[0];
  }
  if ( v10 )
  {
    v11 = (_DWORD *)*((_DWORD *)IconCacheLogging::Instance() + 1);
    if ( *v11 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      HIDWORD(StackCookie_4) = 0;
      v18 = CurrentThreadId;
      StackCookie = a2;
      v19[0] = (int)&StackCookie_4;
      LODWORD(StackCookie_4) = 0x1000000;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v11,
        (unsigned __int8 *)byte_6986903D,
        (LPCGUID)(this[6] + 8),
        0,
        v19,
        (int)&StackCookie,
        (int)&v18);
    }
  }
  else
  {
    wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(this, v9);
  }
  if ( this[4] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
