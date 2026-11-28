/*
 * XREFs of ??0CTaskbarInvoker@@QAE@XZ @ 0x10237746
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTaskbarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x102375C4 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 * Callees:
 *     ??0CEdgeInvoker@@QAE@XZ @ 0x102376EA (--0CEdgeInvoker@@QAE@XZ.c)
 */

CTaskbarInvoker *__thiscall CTaskbarInvoker::CTaskbarInvoker(CTaskbarInvoker *this)
{
  CTaskbarInvoker *result; // eax

  CEdgeInvoker::CEdgeInvoker(this);
  *((_DWORD *)this + 22) = -1;
  result = this;
  *(_DWORD *)this = &CTaskbarInvoker::`vftable';
  *((_DWORD *)this + 3) = &CTitleBarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_DWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>'};
  *((_DWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_DWORD *)this + 6) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiSecondaryTouchInvocation>'};
  return result;
}
