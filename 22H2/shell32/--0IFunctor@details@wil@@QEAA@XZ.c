/*
 * XREFs of ??0IFunctor@details@wil@@QEAA@XZ @ 0x18020468C
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805805A0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1805819A8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

wil::details::IFunctor *__fastcall wil::details::IFunctor::IFunctor(wil::details::IFunctor *this)
{
  *(_QWORD *)this = &wil::details::IFunctor::`vftable';
  return this;
}
