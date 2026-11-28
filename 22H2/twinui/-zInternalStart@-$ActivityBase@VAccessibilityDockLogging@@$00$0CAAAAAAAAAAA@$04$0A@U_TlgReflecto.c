/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180131A98
 * Callers:
 *     ?StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801307F0 (-StartActivity@DockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ @ 0x18013089C (-StartActivity@GetAvailableSize@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ @ 0x180130948 (-StartActivity@ReserveDockingSpace@AccessibilityDockTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ @ 0x1801309F4 (-StartActivity@UndockWindow@AccessibilityDockTelemetry@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801300A8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6AXXZ@Z @ 0x180131984 (-get@-$static_lazy@VAccessibilityDockLogging@@@details@wil@@QEAAPEAVAccessibilityDockLogging@@P6.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<AccessibilityDockLogging>::get(
                               v3,
                               _lambda_22c4dee52b75c6f29a72f819f272a64f_::_lambda_invoker_cdecl_)
                 + 1);
  if ( *v4 > 5u && tlgKeywordOn((__int64)v4, 0x200000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
