/*
 * XREFs of _IsExplorerModeBrowser@4 @ 0x698FA727
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsExplorerBrowser@4 @ 0x69A65971 (_IsExplorerBrowser@4.c)
 */

int __thiscall IsExplorerModeBrowser(IUnknown *this)
{
  int v1; // edi
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         this,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = IsExplorerBrowser(ppvOut);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v1;
}
