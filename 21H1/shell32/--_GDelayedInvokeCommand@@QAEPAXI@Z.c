/*
 * XREFs of ??_GDelayedInvokeCommand@@QAEPAXI@Z @ 0x69B60DA4
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

DelayedInvokeCommand *__thiscall DelayedInvokeCommand::`scalar deleting destructor'(
        DelayedInvokeCommand *this,
        unsigned int a2)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this);
  operator delete(this);
  return this;
}
