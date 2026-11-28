/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z @ 0x100CADA0 (-OnMessage@CImmersiveSessionIdleDetector@@UAGJIIJ@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UAGJXZ @ 0x103BC990 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UAGJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UAGJXZ @ 0x103BCA00 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UAGJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___ @ 0x100A216B (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d75.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___ @ 0x100A8A59 (CEventSource_IImmersiveSessionIdleNotification_--CallSinks__lambda_1577597931c30fb1e88903d26dcf8.c)
 *     ?_ComputeIdleStateFlags@CImmersiveSessionIdleDetector@@AAE?AW4SESSION_IDLE_STATE_FLAGS@@XZ @ 0x100CB215 (-_ComputeIdleStateFlags@CImmersiveSessionIdleDetector@@AAE-AW4SESSION_IDLE_STATE_FLAGS@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SGXXZ @ 0x103BC9B0 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SGXXZ.c)
 */

int __thiscall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  char v2; // bl
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  if ( *((_BYTE *)this + 65) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = 1;
  *((_BYTE *)this + 65) = 1;
  v7 = CImmersiveSessionIdleDetector::_ComputeIdleStateFlags(this);
  CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_1577597931c30fb1e88903d26dcf8afc__const___(
    (_DWORD *)this + 18,
    v3,
    &v7);
  if ( *((_BYTE *)this + 66)
    || !*((_BYTE *)this + 61) && !*((_BYTE *)this + 62) && !*((_BYTE *)this + 63) && !*((_BYTE *)this + 64) )
  {
    v2 = 0;
  }
  if ( *((_BYTE *)this + 60) != v2 )
  {
    *((_BYTE *)this + 60) = v2;
    v8 = (int)this;
    CEventSource_IImmersiveSessionIdleNotification_::CallSinks__lambda_e3e9fe5b0d84066d3ab5aab1e8d7523d__const___(
      (_DWORD *)this + 18,
      v4,
      (int)&v8);
    if ( (unsigned int)dword_10439B30 > 5 )
    {
      if ( (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
      {
        v8 = v7;
        v7 = *((unsigned __int8 *)this + 60);
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          0,
          v5,
          (int)&v7,
          (int)&v8);
      }
    }
  }
  *((_BYTE *)this + 65) = 0;
  return 0;
}
