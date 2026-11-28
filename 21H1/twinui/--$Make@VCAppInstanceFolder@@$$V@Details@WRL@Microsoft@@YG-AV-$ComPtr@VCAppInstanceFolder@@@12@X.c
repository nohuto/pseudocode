/*
 * XREFs of ??$Make@VCAppInstanceFolder@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppInstanceFolder@@@12@XZ @ 0x1030217D
 * Callers:
 *     ?CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x103033A0 (-CAppInstanceFolder_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CAppInstanceFolder@@QAE@XZ @ 0x10302699 (--0CAppInstanceFolder@@QAE@XZ.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CAppInstanceFolder,>(int *this)
{
  void *v2; // edx
  CAppInstanceFolder *v3; // edi

  *this = 0;
  v2 = operator new(0x28u);
  if ( v2 )
  {
    memset(v2, 0, 0x28u);
    v3 = CAppInstanceFolder::CAppInstanceFolder((CAppInstanceFolder *)v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
