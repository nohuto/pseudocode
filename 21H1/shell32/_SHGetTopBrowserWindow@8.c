/*
 * XREFs of _SHGetTopBrowserWindow@8 @ 0x69CBD546
 * Callers:
 *     ?_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z @ 0x69B2F7AE (-_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z.c)
 *     ?_GetTopBrowserWindow@CSFToolbar@@IAEJPAPAUHWND__@@@Z @ 0x69CD9A60 (-_GetTopBrowserWindow@CSFToolbar@@IAEJPAPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall SHGetTopBrowserWindow(IUnknown *punk, unsigned int a2)
{
  HRESULT v3; // edi
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  v3 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppvOut + 12))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 12),
           ppvOut,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
