/*
 * XREFs of ?GetPaneState@CFolderShortcut@@UAGJABU_GUID@@PAK@Z @ 0x69BB7F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetPaneState(CFolderShortcut *this, const struct _GUID *a2, unsigned int *a3)
{
  int TargetFolder; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a3 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(
                   (CFolderShortcut *)((char *)this - 60),
                   &_GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                   &v5);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, unsigned int *))(*(_DWORD *)v5 + 12))(
                     *(_DWORD *)(*(_DWORD *)v5 + 12),
                     v5,
                     a2,
                     a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return TargetFolder;
}
