/*
 * XREFs of ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100A3800
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800 (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _DWORD *this,
        int a2)
{
  RTL_SRWLOCK *v3; // esi
  RTL_SRWLOCK *v4; // esi
  int *v5; // eax
  char v6; // bl
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  _DWORD *v10; // esi
  size_t v11; // [esp-4h] [ebp-74h]
  wil::details *v12; // [esp+0h] [ebp-70h]
  const struct wil::FailureInfo *v13; // [esp+4h] [ebp-6Ch]
  int v14; // [esp+Ch] [ebp-64h] BYREF
  int v15; // [esp+10h] [ebp-60h] BYREF
  int CurrentThreadId; // [esp+14h] [ebp-5Ch] BYREF
  _DWORD v17[22]; // [esp+18h] [ebp-58h] BYREF

  CurrentThreadId = 0;
  v3 = (RTL_SRWLOCK *)this[46];
  if ( v3 )
  {
    v4 = v3 + 39;
    AcquireSRWLockExclusive(v4);
    v5 = &CurrentThreadId;
    v6 = 1;
  }
  else
  {
    v5 = &v14;
    v6 = 2;
    v4 = 0;
  }
  *v5 = 0;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v14 )
    {
      v15 = (int)ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
    }
  }
  if ( (v6 & 1) != 0 && CurrentThreadId )
  {
    v15 = (int)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &CurrentThreadId);
  }
  v7 = this[6];
  v8 = *(_DWORD *)(v7 + 56);
  if ( v8 < 1 )
  {
    LODWORD(v11) = 80;
    memset(&v17[2], 0, v11);
    wil::details::WilFailFast(v12, v13);
  }
  if ( *(int *)(v7 + 60) >= 0 )
    *(_DWORD *)(v7 + 60) = 0;
  v9 = v8 - 1;
  v14 = v9;
  *(_DWORD *)(v7 + 56) = v9;
  if ( v4 )
  {
    CurrentThreadId = (int)v4;
    v15 = (int)ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &CurrentThreadId);
    v9 = v14;
  }
  if ( v9 )
  {
    v10 = (_DWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *v10 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v17[0] = 0x1000000;
      v14 = (int)v17;
      v17[1] = 0;
      v15 = 0;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v10,
        (int)&word_1004D86E,
        (LPCGUID)(this[6] + 8),
        0,
        (int)&v14,
        (int)&v15,
        (int)&CurrentThreadId);
    }
  }
  else
  {
    (*(void (__thiscall **)(_DWORD *))(*this + 4))(this);
  }
  if ( this[4] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
}
