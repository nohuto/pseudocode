/*
 * XREFs of ??0EdgeUiHint@@QAE@W4EDGEUI_INDEX@@@Z @ 0x100FCAF0
 * Callers:
 *     ??$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VEdgeUiHint@@@12@AAW4EDGEUI_INDEX@@@Z @ 0x100FCAB3 (--$Make@VEdgeUiHint@@AAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VEdgeUiHint@@@12@AA.c)
 * Callees:
 *     ?s_RegisterWindowClass@EdgeUiHint@@CGXXZ @ 0x100FCB31 (-s_RegisterWindowClass@EdgeUiHint@@CGXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiHint@@@WRL@Microsoft@@QAE@XZ @ 0x100FCB93 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIEdgeUiHint@@@WR.c)
 */

_DWORD *__thiscall EdgeUiHint::EdgeUiHint(_DWORD *this, int a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiHint>();
  this[6] = a2;
  *this = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  this[3] = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  this[7] = 0;
  this[8] = 0;
  this[9] = 0;
  this[10] = 100;
  this[11] = 0;
  EdgeUiHint::s_RegisterWindowClass();
  return this;
}
