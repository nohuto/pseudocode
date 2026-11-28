/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SGHK@Z @ 0x69C0E963
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z @ 0x69C0E468 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QAEJPAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QAEJPAH@Z @ 0x69C0E729 (-IsPinRequired@CEfsUtil@@QAEJPAH@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5 (-_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CEfsUtil::SmartcardCredsNeededError(void *this)
{
  return this == (void *)-2146893790 || this == (void *)-2146435024;
}
