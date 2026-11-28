/*
 * XREFs of ?GetInfoFlags@CFolderShortcut@@UAGJPAK@Z @ 0x69BB7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetInfoFlags(CFolderShortcut *this, unsigned int *a2)
{
  int LinkQI; // edi
  void *v4; // [esp+8h] [ebp-8h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 24),
             &_GUID_00021500_0000_0000_c000_000000000046,
             &v4);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 16))(
               *(_DWORD *)(*(_DWORD *)v4 + 16),
               v4,
               a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return LinkQI;
}
