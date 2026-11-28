/*
 * XREFs of ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69AE17F0 (-EnumSubCommands@CTopViewCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 *     ?GetState@CTopViewCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69AE1BD0 (-GetState@CTopViewCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?GetTitle@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1C00 (-GetTitle@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetTopViewDescription@12 @ 0x69A5BFD0 (_SHGetTopViewDescription@12.c)
 *     ?IsBasicLibrary@@YGHPAUIShellItem@@@Z @ 0x69AAFED8 (-IsBasicLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69AE1ABF (-GetNonFilteredItem@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z @ 0x69AE1DB4 (-GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z.c)
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2 (_GetRootLibraryFromItemOrSearch@8.c)
 */

HRESULT __thiscall CTopViewCommand::_EnsureTopViewInfo(CTopViewCommand *this)
{
  _DWORD *v2; // esi
  HRESULT TopViewAwareItemFromView; // edi
  int v4; // ecx
  void (__thiscall *v5)(_DWORD, _DWORD); // esi
  int v7; // [esp+Ch] [ebp-20h]
  void *v8; // [esp+10h] [ebp-1Ch] BYREF
  void *v9; // [esp+14h] [ebp-18h] BYREF
  void *v10; // [esp+18h] [ebp-14h] BYREF
  void *ppv; // [esp+1Ch] [ebp-10h] BYREF
  void *ppvOut; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v13; // [esp+24h] [ebp-8h] BYREF

  v7 = 0;
  v2 = (_DWORD *)((char *)this + 48);
  if ( *((_DWORD *)this + 12) )
    return 0;
  TopViewAwareItemFromView = IUnknown_QueryService(
                               *((IUnknown **)this + 1),
                               &IID_IFolderView,
                               &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((int)ppvOut, v2);
    if ( TopViewAwareItemFromView >= 0 )
    {
      v4 = *v2;
      v5 = *(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v2 + 12);
      TopViewAwareItemFromView = ((int (__thiscall *)(void (__thiscall *)(_DWORD, _DWORD), int, char *))v5)(
                                   v5,
                                   v4,
                                   (char *)this + 16);
      if ( TopViewAwareItemFromView >= 0
        || (v5 = *(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16),
            TopViewAwareItemFromView = ((int (__thiscall *)(void (__thiscall *)(_DWORD, _DWORD), _DWORD, char *))v5)(
                                         v5,
                                         *((_DWORD *)this + 12),
                                         (char *)this + 16),
            TopViewAwareItemFromView >= 0) )
      {
        if ( SHGetTopViewDescription((_QWORD *)this + 2, (int)&_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (int)&v10) >= 0 )
        {
          *((_DWORD *)this + 13) = 0;
          if ( SHGetItemFromObject((IUnknown *)ppvOut, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            if ( GetRootLibraryFromItemOrSearch(ppv, &v9) >= 0 )
            {
              *((_DWORD *)this + 14) = IsBasicLibrary(v9);
              v5 = *(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 8);
              v5(v5, v9);
            }
            if ( GetNonFilteredItem(&v8, (_DWORD **)ppv, (int)v5) >= 0 )
            {
              v7 = 1;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            if ( v7 )
              goto LABEL_17;
          }
          if ( !ViewEqualsViewSettings(ppvOut)
            || (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 56))(
                 *(_DWORD *)(*(_DWORD *)v10 + 56),
                 v10,
                 &v13) >= 0
            && v13 == 1 )
          {
LABEL_17:
            *((_DWORD *)this + 13) |= 1u;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return TopViewAwareItemFromView;
}
