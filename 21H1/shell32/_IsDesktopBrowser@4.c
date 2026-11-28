/*
 * XREFs of _IsDesktopBrowser@4 @ 0x698F61C1
 * Callers:
 *     ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E (-_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsDesktopBrowser(IUnknown *punk)
{
  int v1; // esi
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(punk, &CLSID_ShellDesktop, &_GUID_00000000_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    return 1;
  }
  return v1;
}
