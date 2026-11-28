/*
 * XREFs of ?OnDestroy@SharingUI@@UAEXXZ @ 0x1037DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ @ 0x1037E7D4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AAEXXZ.c)
 */

void __thiscall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
