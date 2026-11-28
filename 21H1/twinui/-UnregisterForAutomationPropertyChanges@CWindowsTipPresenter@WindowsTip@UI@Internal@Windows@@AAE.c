/*
 * XREFs of ?UnregisterForAutomationPropertyChanges@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@PAUIUIAutomationElement@@@Z @ 0x1039CBA5
 * Callers:
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x1039CC27 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterForAutomationPropertyChanges(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3)
{
  void *v4; // eax
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( a3 )
  {
    v4 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, IUIAutomationPropertyChangedEventHandler *), struct IUIAutomation *, struct IUIAutomationElement *, Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *))a2->lpVtbl->RemovePropertyChangedEventHandler)(
                   a2->lpVtbl->RemovePropertyChangedEventHandler,
                   a2,
                   a3,
                   this);
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v4,
        v7,
        v8,
        savedregs);
    v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IUIAutomation *, IUIAutomationElement *, IUIAutomationStructureChangedEventHandler *), struct IUIAutomation *, struct IUIAutomationElement *, char *))a2->lpVtbl->RemoveStructureChangedEventHandler)(
                   a2->lpVtbl->RemoveStructureChangedEventHandler,
                   a2,
                   a3,
                   this != 0 ? (char *)this + 4 : 0);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v5,
        v7,
        v8,
        savedregs);
  }
  return 0;
}
