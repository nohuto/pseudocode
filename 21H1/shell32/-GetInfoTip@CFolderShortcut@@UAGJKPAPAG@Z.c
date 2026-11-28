/*
 * XREFs of ?GetInfoTip@CFolderShortcut@@UAGJKPAPAG@Z @ 0x69BB7D50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetInfoTip(CFolderShortcut *this, unsigned int a2, unsigned __int16 **a3)
{
  int LinkQI; // edi
  void *v5; // [esp+8h] [ebp-8h] BYREF

  *a3 = 0;
  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 24),
             &_GUID_00021500_0000_0000_c000_000000000046,
             &v5);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned __int16 **))(*(_DWORD *)v5 + 12))(
               *(_DWORD *)(*(_DWORD *)v5 + 12),
               v5,
               a2 | 4,
               a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return LinkQI;
}
