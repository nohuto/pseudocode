/*
 * XREFs of ?put_InvocationPoint@CLauncherUIOptions@@UAGJPAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x69ACF990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

int __stdcall CLauncherUIOptions::put_InvocationPoint(int a1, int a2)
{
  int v3; // [esp+8h] [ebp-4h] BYREF

  if ( *(_DWORD *)(a1 + 40) != a2 )
  {
    v3 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(&v3);
    v3 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 40) = a2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v3);
  }
  return 0;
}
