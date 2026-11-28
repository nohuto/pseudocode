/*
 * XREFs of ??$Make@VAppBarInvoker@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VAppBarInvoker@@@12@XZ @ 0x10235055
 * Callers:
 *     ?CAppBar_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x102351B0 (-CAppBar_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0AppBarInvoker@@QAE@XZ @ 0x102350DE (--0AppBarInvoker@@QAE@XZ.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<AppBarInvoker,>(int *this)
{
  AppBarInvoker *v2; // eax
  AppBarInvoker *v3; // edi

  *this = 0;
  v2 = (AppBarInvoker *)operator new(0x34u);
  if ( v2 )
  {
    v3 = AppBarInvoker::AppBarInvoker(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
