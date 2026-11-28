/*
 * XREFs of ?Destroy@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@UAEXXZ @ 0x103C0710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __thiscall DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Destroy(
        LPVOID lpMem)
{
  return DirectUI::HDelete<DirectUI::ClassInfo<AppCrashUI,DirectUI::HWNDElement,DirectUI::StandardCreator<AppCrashUI>>>(lpMem);
}
