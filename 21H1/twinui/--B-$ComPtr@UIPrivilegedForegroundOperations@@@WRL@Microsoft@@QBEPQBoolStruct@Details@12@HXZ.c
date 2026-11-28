/*
 * XREFs of ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QBEPQBoolStruct@Details@12@HXZ @ 0x10142F25
 * Callers:
 *     ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EAEJPAUHWND__@@IIJ@Z @ 0x102D67F0 (-v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*(
        _DWORD *this)
{
  return (*this != 0) - 1;
}
