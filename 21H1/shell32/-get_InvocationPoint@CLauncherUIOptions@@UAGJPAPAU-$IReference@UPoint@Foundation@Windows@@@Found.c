/*
 * XREFs of ?get_InvocationPoint@CLauncherUIOptions@@UAGJPAPAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x69ACF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CLauncherUIOptions::get_InvocationPoint(int a1, _DWORD *a2)
{
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)(a1 + 40));
    *a2 = *(_DWORD *)(a1 + 40);
  }
  return 0;
}
