/*
 * XREFs of ?RegisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@W4TreeScope@@@Z @ 0x1039976F
 * Callers:
 *     ?RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x10399805 (-RegisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUHWND__@@PAUIUIAu.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterForAutomationPropertyChanges(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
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

  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, enum TreeScope, IUIAutomationCacheRequest *, IUIAutomationPropertyChangedEventHandler *, PROPERTYID *, int), struct IUIAutomation *, struct IUIAutomationElement *, enum TreeScope, _DWORD, Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *, void *, int))a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray)(
                 a2->lpVtbl->AddPropertyChangedEventHandlerNativeArray,
                 a2,
                 a3,
                 a4,
                 0,
                 this,
                 &unk_1043B994,
                 7);
  if ( (int)v5 < 0 )
  {
    v6 = 1095;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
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
    v6 = 1098;
    goto LABEL_3;
  }
  *((_DWORD *)this + 45) = GetCurrentThreadId();
  return 0;
}
