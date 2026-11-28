/*
 * XREFs of ?_ClearTargetFolder@CFolderShortcut@@AAEXXZ @ 0x69BB94D5
 * Callers:
 *     ?_ClearState@CFolderShortcut@@AAEXXZ @ 0x69BB9476 (-_ClearState@CFolderShortcut@@AAEXXZ.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderShortcut::_ClearTargetFolder(CFolderShortcut *this)
{
  _DWORD **v2; // edx
  void *v3; // [esp+8h] [ebp-8h] BYREF

  v2 = (_DWORD **)*((_DWORD *)this + 20);
  if ( v2
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v2)(
         **v2,
         v2,
         &_GUID_0681c275_472b_4097_97b3_f19e4875fdc9,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 20);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 21);
}
