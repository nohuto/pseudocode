/*
 * XREFs of _SaveTopViewSettings@8 @ 0x69AE3770
 * Callers:
 *     ?SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z @ 0x69903B0D (-SaveTopView@@YGJPAUIUnknown@@PAUIShellItem@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE1609 (-ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 *     ?GetInheritFlags@@YG?AW4IHVS_FLAGS@@PAUIFolderView2@@@Z @ 0x69AE1A52 (-GetInheritFlags@@YG-AW4IHVS_FLAGS@@PAUIFolderView2@@@Z.c)
 *     ?GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z @ 0x69AE1E2D (-GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z.c)
 *     ?SaveChanges_FolderFlags@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE21A6 (-SaveChanges_FolderFlags@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Grouping@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE21FC (-SaveChanges_Grouping@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_SortColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2252 (-SaveChanges_SortColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE22FD (-SaveChanges_Stacking@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE236B (-SaveChanges_ViewModeAndIconSize@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_VisibleColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE23D9 (-SaveChanges_VisibleColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE29D0 (-ViewEqualsViewSettings_Grouping@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 */

HRESULT __stdcall SaveTopViewSettings(IUnknown *a1, _DWORD *a2)
{
  HRESULT ViewAndTopViewKey; // edi
  struct IShellView **v4; // [esp+10h] [ebp-48h]
  const struct _GUID *v5; // [esp+10h] [ebp-48h]
  struct IUnknown *v6; // [esp+10h] [ebp-48h]
  struct TOPVIEWKEY *v7; // [esp+14h] [ebp-44h]
  void **v8; // [esp+14h] [ebp-44h]
  const struct TOPVIEWKEY *v9; // [esp+14h] [ebp-44h]
  uintptr_t StackCookie; // [esp+1Ch] [ebp-3Ch] BYREF
  void *v11; // [esp+24h] [ebp-34h] BYREF
  void *v12; // [esp+28h] [ebp-30h] BYREF
  struct _GUID v13; // [esp+2Ch] [ebp-2Ch] BYREF

  *a2 = 0;
  ViewAndTopViewKey = GetViewAndTopViewKey(&v12, a1, (struct IUnknown *)v13.Data4, v4, v7);
  if ( ViewAndTopViewKey >= 0 )
  {
    ViewAndTopViewKey = SHGetTopViewDescription(v13.Data4, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v11);
    if ( ViewAndTopViewKey >= 0 )
    {
      ViewAndTopViewKey = (**(int (__thiscall ***)(_DWORD, void *, GUID *, char *))v12)(
                            **(_DWORD **)v12,
                            v12,
                            &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                            (char *)&StackCookie + 4);
      if ( ViewAndTopViewKey >= 0 )
      {
        if ( !ViewEqualsViewSettings((_DWORD *)HIDWORD(StackCookie))
          && IUnknown_QueryObject(
               (const struct _GUID *)OID_ListControl,
               (CDefView *)HIDWORD(StackCookie),
               (struct IUnknown *)&_GUID_00000000_0000_0000_c000_000000000046,
               &v13,
               v5,
               v8) >= 0 )
        {
          if ( ChangesMatchPrimaryKey((IUnknown *)HIDWORD(StackCookie), (int *)v11) )
          {
            SaveChanges_ViewModeAndIconSize(SHIDWORD(StackCookie), (int *)v11);
            SaveChanges_VisibleColumns((IUnknown *)HIDWORD(StackCookie), (int)v11);
            SaveChanges_FolderFlags(SHIDWORD(StackCookie), (int)v11);
            if ( (GetInheritFlags((_DWORD *)HIDWORD(StackCookie)) & 1) == 0
              && !ViewEqualsViewSettings_Grouping((IUnknown *)HIDWORD(StackCookie), (int)v11) )
            {
              SaveChanges_Grouping(SHIDWORD(StackCookie), (int)v11);
            }
            SaveChanges_Stacking((IUnknown *)HIDWORD(StackCookie), (int)v11);
            if ( (GetInheritFlags((_DWORD *)HIDWORD(StackCookie)) & 2) == 0 )
              SaveChanges_SortColumns(SHIDWORD(StackCookie), (int)v11);
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *))(*(_DWORD *)v11 + 88))(
                   *(_DWORD *)(*(_DWORD *)v11 + 88),
                   v11,
                   &v13.Data2) >= 0 )
              (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v11 + 92))(
                *(_DWORD *)(*(_DWORD *)v11 + 92),
                v11,
                *(_DWORD *)&v13.Data2 + 1);
            FireSQMTopViewSettingsSaved(
              (const struct _tagpropertykey *)v11,
              (struct ITopViewDescription *)v13.Data4,
              v6,
              v9);
          }
          else
          {
            *a2 = 1;
          }
          (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13.Data1 + 8))(
            *(_DWORD *)(*(_DWORD *)v13.Data1 + 8),
            v13.Data1);
        }
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(StackCookie) + 8))(
          *(_DWORD *)(*(_DWORD *)HIDWORD(StackCookie) + 8),
          HIDWORD(StackCookie));
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return ViewAndTopViewKey;
}
