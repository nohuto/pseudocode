/*
 * XREFs of ??$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEdgeUiHint@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCAB3
 * Callers:
 *     ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E (-EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FCA60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_100FCA60.c)
 *     ??0EdgeUiHint@@QAE@W4EDGEUI_INDEX@@@Z @ 0x100FCAF0 (--0EdgeUiHint@@QAE@W4EDGEUI_INDEX@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<EdgeUiHint,enum EDGEUI_INDEX &>(int *a1, _DWORD *a2)
{
  void *v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0x30u, (const struct std::nothrow_t *)std::nothrow);
  if ( v4 )
  {
    v5 = EdgeUiHint::EdgeUiHint(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
