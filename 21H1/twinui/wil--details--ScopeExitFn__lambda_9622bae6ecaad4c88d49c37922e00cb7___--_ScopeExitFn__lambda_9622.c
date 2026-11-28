/*
 * XREFs of wil::details::ScopeExitFn__lambda_9622bae6ecaad4c88d49c37922e00cb7___::_ScopeExitFn__lambda_9622bae6ecaad4c88d49c37922e00cb7___ @ 0x1038994A
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_9622bae6ecaad4c88d49c37922e00cb7___::_ScopeExitFn__lambda_9622bae6ecaad4c88d49c37922e00cb7___(
        _BYTE *this)
{
  int v1; // esi
  int result; // eax

  if ( this[4] )
  {
    v1 = *(_DWORD *)this;
    this[4] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v1 + 24));
    result = Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v1 + 20));
    *(_BYTE *)(v1 + 48) = 0;
  }
  return result;
}
