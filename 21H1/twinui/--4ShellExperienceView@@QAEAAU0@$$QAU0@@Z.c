/*
 * XREFs of ??4ShellExperienceView@@QAEAAU0@$$QAU0@@Z @ 0x100A8EF2
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x1009FEC0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QAE-AV-$_Ve.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1009FF31 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@st.c)
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QAEX$$QAUShellExperienceView@@@Z @ 0x100A8E6C (-push_back@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QAEX$$Q.c)
 *     ??$_Uninit_move@PAUShellExperienceView@@PAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YGPAUShellExperienceView@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100A8EBB (--$_Uninit_move@PAUShellExperienceView@@PAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@@Y.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A8F2D (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@$.c)
 */

int __thiscall ShellExperienceView::operator=(int this, int a2)
{
  if ( this != a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(a2);
    WindowsDeleteString(*(HSTRING *)(this + 4));
    *(_DWORD *)(this + 4) = 0;
    *(_DWORD *)(this + 4) = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = 0;
    *(_BYTE *)(this + 8) = *(_BYTE *)(a2 + 8);
  }
  return this;
}
