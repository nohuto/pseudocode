/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z @ 0x69991E12
 * Callers:
 *     ?Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z @ 0x69AB80A0 (-Init@CAssocHandler@@QAEHW4AHTYPE@@PBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PBG1@Z @ 0x69991D81 (-IsAppEnabledForType@DynamicProgIdHelpers@@YG_NABV-$ComPtr@UIDynamicProgIdManager@FileAssociatio.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

bool __fastcall DynamicProgIdHelpers::IsAppEnabledForType(int a1, int a2)
{
  int *DynamicProgIdManager; // eax
  bool IsAppEnabledForType; // bl
  int v7[4]; // [esp+10h] [ebp-10h] BYREF

  DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(v7);
  v7[3] = 0;
  IsAppEnabledForType = DynamicProgIdHelpers::IsAppEnabledForType((void **)DynamicProgIdManager, a1, a2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  return IsAppEnabledForType;
}
