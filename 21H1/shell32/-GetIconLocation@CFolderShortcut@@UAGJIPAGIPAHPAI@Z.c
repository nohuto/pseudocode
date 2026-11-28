/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UAGJIPAGIPAHPAI@Z @ 0x69BB7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int LinkQI; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 20),
             &_GUID_000214fa_0000_0000_c000_000000000046,
             &v8);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_DWORD *)v8 + 12))(
               *(_DWORD *)(*(_DWORD *)v8 + 12),
               v8,
               a2,
               a3,
               a4,
               a5,
               a6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return LinkQI;
}
