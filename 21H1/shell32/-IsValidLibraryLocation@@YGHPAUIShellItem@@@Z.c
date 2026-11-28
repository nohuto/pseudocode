/*
 * XREFs of ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13
 * Callers:
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420 (-DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 *     ?OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z @ 0x69CA66F0 (-OnFileOk@CLibraryLocationFileDialogEvent@@UAGJPAUIFileDialog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrariesFolder@@YGHPAUIShellItem@@@Z @ 0x69A0E8AC (-IsLibrariesFolder@@YGHPAUIShellItem@@@Z.c)
 *     ?GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A98CF7 (-GetRealLocation@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?IsNonEmptyLibrary@@YGHPAUIShellItem@@@Z @ 0x69A9AAA2 (-IsNonEmptyLibrary@@YGHPAUIShellItem@@@Z.c)
 */

int __usercall IsValidLibraryLocation@<eax>(_DWORD **a1@<ecx>, int a2@<esi>)
{
  int v2; // edi
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-8h] BYREF

  v2 = 0;
  if ( GetRealLocation(a1, &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)v4 + 24))(
           *(_DWORD *)(*(_DWORD *)v4 + 24),
           v4,
           1891631104,
           &v5,
           a2) >= 0
      && (v5 & 0x60000000) == 0x60000000
      && (v5 & 0x400000) == 0
      && (v5 & 0x10800000) != 0
      && !IsLibrariesFolder(v4)
      || IsNonEmptyLibrary(v4) )
    {
      v2 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
