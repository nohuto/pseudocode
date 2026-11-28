/*
 * XREFs of ?EnumObjectsEx@CFolderShortcut@@UAGJPAUHWND__@@PAUIBindCtx@@KPAUIItemFilter@@PAPAUIEnumIDList@@@Z @ 0x69BB73C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB963F (-_GetTargetFolder@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::EnumObjectsEx(
        CFolderShortcut *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned int a4,
        struct IItemFilter *a5,
        struct IEnumIDList **a6)
{
  int TargetFolder; // edi
  void *v8; // [esp+14h] [ebp-8h] BYREF

  *a6 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this, &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v8);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(int (__thiscall **)(_DWORD, void *, HWND, struct IBindCtx *, unsigned int, struct IItemFilter *, struct IEnumIDList **))(*(_DWORD *)v8 + 108))(
                     *(_DWORD *)(*(_DWORD *)v8 + 108),
                     v8,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return TargetFolder;
}
