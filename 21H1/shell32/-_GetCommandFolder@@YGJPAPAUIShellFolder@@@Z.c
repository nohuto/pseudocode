/*
 * XREFs of ?_GetCommandFolder@@YGJPAPAUIShellFolder@@@Z @ 0x698F7A4E
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AAEJXZ @ 0x698C7B77 (-_CreateButtons@CCommandModuleInner@@AAEJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UAGJXZ @ 0x69B60F70 (-DoWork@CGetCommandStateTask@@UAGJXZ.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall _GetCommandFolder(void **this)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  *this = 0;
  v2 = SHParseDisplayName(L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}", 0, &ppidl, 0, 0);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, this);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
