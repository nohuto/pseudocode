/*
 * XREFs of ?OnEvent@CPreviewTitleAreaInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BED4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

void __thiscall CPreviewTitleAreaInner::OnEvent(CPreviewTitleAreaInner *this, struct DirectUI::Event *a2)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1u,
      0,
      (int)this);
    v3 = DirectUI::HWNDElement::ImmersiveColorSchemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v3) )
      (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 37) + 16))(
        *(_DWORD *)(*((_DWORD *)this + 37) + 16),
        (char *)this + 148);
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
