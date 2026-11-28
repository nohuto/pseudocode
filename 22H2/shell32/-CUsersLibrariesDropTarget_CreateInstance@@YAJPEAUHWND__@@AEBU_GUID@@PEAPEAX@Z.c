/*
 * XREFs of ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EC244
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800264D0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x18047B610 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget_CreateInstance(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x60uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[2] = 0LL;
    v7[1] = &CObjectWithSite::`vftable';
    v7[5] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    *v7 = &CUsersLibrariesDropTarget::`vftable'{for `IDropTarget'};
    v7[1] = &CUsersLibrariesDropTarget::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v7 + 6) = 1;
    v7[4] = a1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805D0950, a2, a3);
    CAdvancedDlgEventListener::Release((CAdvancedDlgEventListener *)v8);
  }
  return v6;
}
