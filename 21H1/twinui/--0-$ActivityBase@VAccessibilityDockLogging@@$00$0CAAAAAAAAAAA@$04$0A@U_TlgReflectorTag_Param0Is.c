/*
 * XREFs of ??0?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1019EED7
 * Callers:
 *     ?DockWindow@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@IPAUIAccessibilityDockingServiceCallback@@@Z @ 0x1019F310 (-DockWindow@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@IPAUIAccessibilityDockingServiceCa.c)
 *     ?GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z @ 0x1019F500 (-GetAvailableSize@CAccessibilityDock@@UAGJPAUHMONITOR__@@PAI1@Z.c)
 *     ?ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z @ 0x1019FB40 (-ReserveDockingSpace@CAccessibilityDock@@UAGJPAUHWND__@@PAUHMONITOR__@@I@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z @ 0x101A0710 (-UndockWindow@CAccessibilityDock@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
