/*
 * XREFs of ??0AppBarInvoker@@QAE@XZ @ 0x102350DE
 * Callers:
 *     ??$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VAppBarInvoker@@@12@XZ @ 0x10235055 (--$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VAppBarInvoker@@@12@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@WRL@Microsoft@@QAE@XZ @ 0x1023508C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiTouchInvo.c)
 */

AppBarInvoker *__thiscall AppBarInvoker::AppBarInvoker(AppBarInvoker *this)
{
  AppBarInvoker *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>(this);
  *((_DWORD *)this + 9) = -1;
  *((_DWORD *)this + 8) = -1;
  *(_DWORD *)this = &AppBarInvoker::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 40) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 3) = &AppBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_DWORD *)this + 4) = &AppBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDiscreteInvocation>'};
  return result;
}
