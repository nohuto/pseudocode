/*
 * XREFs of ?_RegisterForAutomationPropertyChanges@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x103A1C24
 * Callers:
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x103A1E02 (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        enum TreeScope a4)
{
  void *v5; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, enum TreeScope, IUIAutomationCacheRequest *, IUIAutomationPropertyChangedEventHandler *, PROPERTYID *, int), struct IUIAutomation *, struct IUIAutomationElement *, enum TreeScope, _DWORD, Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *, void *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
                 a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray,
                 a2,
                 a3,
                 a4,
                 0,
                 this,
                 &unk_1043B9B0,
                 7);
  if ( (int)v5 < 0 )
  {
    v6 = 693;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5,
      v8,
      v9,
      v10);
    return v5;
  }
  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, enum TreeScope, IUIAutomationCacheRequest *, IUIAutomationStructureChangedEventHandler *), struct IUIAutomation *, struct IUIAutomationElement *, enum TreeScope, _DWORD, char *))a2->lpVtbl->AddStructureChangedEventHandler)(
                 a2->lpVtbl->AddStructureChangedEventHandler,
                 a2,
                 a3,
                 a4,
                 0,
                 this != 0 ? (char *)this + 4 : 0);
  if ( (int)v5 < 0 )
  {
    v6 = 696;
    goto LABEL_3;
  }
  *((_DWORD *)this + 47) = GetCurrentThreadId();
  return 0;
}
