/*
 * XREFs of ?DoVerbHide@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F0C0
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND__@@PBUtagRECT@@@Z @ 0x69C7F000 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJJPAUtagMSG@@PAUIOleClientSite@@JPAUHWND_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(char *this, int a2, int a3)
{
  int v3; // edi

  v3 = this != 0 ? (unsigned int)(this - 148) : 0;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(v3 + 0x9C) + 24))(
    *(_DWORD *)(*(_DWORD *)(v3 + 0x9C) + 24),
    v3 + 156);
  if ( *(_DWORD *)(v3 + 108) )
    ShowWindow(*(HWND *)(v3 + 108), 0);
  return 0;
}
