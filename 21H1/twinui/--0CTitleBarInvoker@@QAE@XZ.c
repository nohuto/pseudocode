/*
 * XREFs of ??0CTitleBarInvoker@@QAE@XZ @ 0x1023777A
 * Callers:
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPAVCTitleBarInvoker@@AAW4EDGEUI_COMPONENT@@@Z @ 0x10237627 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YGJPAPA.c)
 * Callees:
 *     ??0CEdgeInvoker@@QAE@XZ @ 0x102376EA (--0CEdgeInvoker@@QAE@XZ.c)
 */

CTitleBarInvoker *__thiscall CTitleBarInvoker::CTitleBarInvoker(CTitleBarInvoker *this)
{
  CTitleBarInvoker *result; // eax

  CEdgeInvoker::CEdgeInvoker(this);
  *(_DWORD *)this = &CTitleBarInvoker::`vftable';
  result = this;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 3) = &CTitleBarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_DWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>'};
  *((_DWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_DWORD *)this + 6) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiSecondaryTouchInvocation>'};
  *((_DWORD *)this + 23) = 100;
  return result;
}
