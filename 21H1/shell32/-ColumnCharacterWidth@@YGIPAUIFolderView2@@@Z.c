/*
 * XREFs of ?ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z @ 0x69AE1759
 * Callers:
 *     ?ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z @ 0x69AE1052 (-ApplyFolderViewSettingsToView@@YGJPAUITopViewDescription@@PAUIShellView@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE23D9 (-SaveChanges_VisibleColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2D27 (-ViewEqualsViewSettings_VisibleColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall ColumnCharacterWidth(IUnknown *this)
{
  void *ppvOut; // [esp+0h] [ebp-Ch] BYREF
  unsigned int v3; // [esp+4h] [ebp-8h] BYREF

  v3 = 0;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_ViewSettings,
         &_GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 88))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 88),
      ppvOut,
      &v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
