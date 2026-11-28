/*
 * XREFs of ?OnShellHookMessage@CAccessibilityDock@@UAGJIJ@Z @ 0x100D0C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AAEXXZ @ 0x1012AFE4 (-_DoUndockWork@CAccessibilityDock@@AAEXXZ.c)
 */

int __stdcall CAccessibilityDock::OnShellHookMessage(CAccessibilityDock *this, unsigned int a2, int a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 6);
  if ( v3 && a3 == v3 )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)((char *)this - 56));
  }
  return 0;
}
