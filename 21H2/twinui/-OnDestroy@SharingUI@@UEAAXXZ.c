/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ @ 0x180393D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x180394E6C (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
