/*
 * XREFs of ?SetForegroundAppView@HotkeyHandler@@UAGXPAUIApplicationView@@@Z @ 0x1038A670
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 */

void __stdcall HotkeyHandler::SetForegroundAppView(HotkeyHandler *this, struct IApplicationView *a2)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)this + 6, (int)a2);
}
