/*
 * XREFs of ?SHFindLinkTarget@@YGJPAUHWND__@@PAUIShellLinkW@@K@Z @ 0x69C49B80
 * Callers:
 *     ?_FindTarget@@YGXPAULINKPROP_DATA@@@Z @ 0x69C49F65 (-_FindTarget@@YGXPAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 */

HRESULT __userpurge SHFindLinkTarget@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        struct IShellLinkW *a4,
        unsigned int a5)
{
  HRESULT v6; // esi
  LPCITEMIDLIST pidlFolder; // [esp+Ch] [ebp-8h] BYREF

  v6 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)a1 + 76))(
         *(_DWORD *)(*(_DWORD *)a1 + 76),
         a1,
         a2,
         0);
  if ( !v6 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, LPCITEMIDLIST *))(*(_DWORD *)a1 + 16))(
           *(_DWORD *)(*(_DWORD *)a1 + 16),
           a1,
           &pidlFolder);
    if ( pidlFolder )
    {
      v6 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0, 0);
      CoTaskMemFree((LPVOID)pidlFolder);
    }
    if ( v6 >= 0 )
      return 0;
  }
  return v6;
}
