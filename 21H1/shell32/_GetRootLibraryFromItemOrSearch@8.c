/*
 * XREFs of _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2
 * Callers:
 *     ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF (-IsInLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z @ 0x69AB035B (-LoadTopView@@YGJPAUITopViewAwareItem@@PBGPAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetRootLibraryFromItem@8 @ 0x69903BCE (_GetRootLibraryFromItem@8.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 */

int __fastcall GetRootLibraryFromItemOrSearch(IUnknown *a1, IUnknown **a2)
{
  int RootLibraryFromItem; // edi
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  RootLibraryFromItem = GetRootLibraryFromItem(a1, a2);
  if ( RootLibraryFromItem < 0 )
  {
    RootLibraryFromItem = GetScopeFromSearch((int)a1, &v6);
    if ( RootLibraryFromItem >= 0 )
    {
      RootLibraryFromItem = GetRootLibraryFromItem((IUnknown *)v6, a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return RootLibraryFromItem;
}
