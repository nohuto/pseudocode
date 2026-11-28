/*
 * XREFs of ?get_SelectionRect@CLauncherUIOptions@@UAGJPAPAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x69ACF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CLauncherUIOptions::get_SelectionRect(int a1, _DWORD *a2)
{
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 44) )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)(a1 + 44));
    *a2 = *(_DWORD *)(a1 + 44);
  }
  return 0;
}
