/*
 * XREFs of _lambda_48d23fc479b3d0f7c092b403a2b945c0_::__lambda_48d23fc479b3d0f7c092b403a2b945c0_ @ 0x1023C3E6
 * Callers:
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1023E1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBad_ea_1023E1F0.c)
 */

int __thiscall lambda_48d23fc479b3d0f7c092b403a2b945c0_::__lambda_48d23fc479b3d0f7c092b403a2b945c0_(int *this)
{
  int result; // eax

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 5);
  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(result);
  }
  return result;
}
