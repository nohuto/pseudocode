/*
 * XREFs of ??_GDelayedInvokeMenu@@QAEPAXI@Z @ 0x69B60DFF
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x69B61D00 (-_ShowOverflowMenu@CCommandModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

DelayedInvokeMenu *__thiscall DelayedInvokeMenu::`scalar deleting destructor'(DelayedInvokeMenu *this, unsigned int a2)
{
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this);
  operator delete(this);
  return this;
}
