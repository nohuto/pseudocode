/*
 * XREFs of ?_RestoreLibraryLocations@CLibraryPropHandler@@AAEJXZ @ 0x69CA27EB
 * Callers:
 *     ?_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ @ 0x69CA11DE (-_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89 (-_OnInit@CLibraryPropHandler@@AAEJXZ.c)
 */

int __thiscall CLibraryPropHandler::_RestoreLibraryLocations(CLibraryPropHandler *this)
{
  int v2; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 76))(
         ***((_DWORD ***)this + 76),
         *((_DWORD *)this + 76),
         &_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v4);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 48))(*(_DWORD *)(*(_DWORD *)v4 + 48), v4);
    if ( v2 >= 0 )
    {
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 82);
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 83);
      *((_DWORD *)this + 93) = CLibraryPropHandler::_OnInit(this) >= 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
