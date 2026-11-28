/*
 * XREFs of ??0CEdgeInvoker@@QAE@XZ @ 0x102376EA
 * Callers:
 *     ??0CTaskbarInvoker@@QAE@XZ @ 0x10237746 (--0CTaskbarInvoker@@QAE@XZ.c)
 *     ??0CTitleBarInvoker@@QAE@XZ @ 0x1023777A (--0CTitleBarInvoker@@QAE@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@WRL@Microsoft@@QAE@XZ @ 0x1023768A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiInvocatio.c)
 */

CEdgeInvoker *__thiscall CEdgeInvoker::CEdgeInvoker(CEdgeInvoker *this)
{
  CEdgeInvoker *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>(this);
  *((_DWORD *)this + 21) = -1;
  *(_DWORD *)this = &CEdgeInvoker::`vftable';
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_WORD *)this + 22) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_WORD *)this + 40) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CTitleBarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_DWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>'};
  *((_DWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_DWORD *)this + 6) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiSecondaryTouchInvocation>'};
  return result;
}
