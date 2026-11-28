/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800555D8
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x1800542E0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E1DC0 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E1E60 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x18001428C (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18002AE90 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x18008993C (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x1800E0A8C (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1803E1DE8 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  char v2; // dl
  int v3; // edi
  int v4; // eax
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r14
  char v8; // al
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r14
  int v12; // ecx
  __int64 v13; // r9
  CImmersiveSessionIdleDetector *i; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = *((_BYTE *)this + 118);
  v3 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !v2 )
  {
    v4 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v4 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v3 = v4 | 1;
    if ( !*((_BYTE *)this + 113) )
      v3 = v4;
    if ( *((_BYTE *)this + 116) )
      v3 |= 8u;
  }
  v5 = 0LL;
  LODWORD(i) = v3;
  if ( *((_QWORD *)this + 17) )
  {
    do
    {
      v6 = *((_QWORD *)this + 16);
      v7 = *(_QWORD *)(v6 + 8 * v5);
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(v6 + 8 * v5));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
          v7,
          &i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v5;
    }
    while ( v5 < *((_QWORD *)this + 17) );
    v2 = *((_BYTE *)this + 118);
  }
  v8 = !v2 && (*((_BYTE *)this + 113) || *((_BYTE *)this + 114) || *((_BYTE *)this + 115) || *((_BYTE *)this + 116));
  if ( *((_BYTE *)this + 112) != v8 )
  {
    *((_BYTE *)this + 112) = v8;
    CImmersiveSessionIdleDetector::_PublishWNF(this);
    v9 = 0LL;
    for ( i = this; v9 < *((_QWORD *)this + 17); ++v9 )
    {
      v10 = *((_QWORD *)this + 16);
      v11 = *(_QWORD *)(v10 + 8 * v9);
      if ( v11 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 8 * v9));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v11,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    if ( (unsigned int)dword_1805B62D0 > 5 && tlgKeywordOn((__int64)&dword_1805B62D0, 0x200000000000LL) )
    {
      v16 = *((unsigned __int8 *)this + 112);
      LODWORD(i) = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        (int)&unk_1804FF8EC,
        0,
        v13,
        (__int64)&v16,
        (__int64)&i);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
