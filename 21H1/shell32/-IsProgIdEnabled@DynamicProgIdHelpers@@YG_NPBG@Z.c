/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z @ 0x699892D9
 * Callers:
 *     ?EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z @ 0x69907E6F (-EnumerateProgIds@StateRepoHelpers@@YGJPBG0AAVCProgidArray@@@Z.c)
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z @ 0x69AB7DC0 (-GetDefaultProgramsRegisteredHandlerByExtension@@YGJPAUHKEY__@@PBGPAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PBG@Z @ 0x6998926B (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NABV-$ComPtr@UIDynamicProgIdManager@FileAssociations@P.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

bool __thiscall DynamicProgIdHelpers::IsProgIdEnabled(void *ecx0)
{
  int *DynamicProgIdManager; // eax
  bool IsProgIdEnabled; // bl
  int v5[4]; // [esp+10h] [ebp-10h] BYREF

  DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(v5);
  v5[3] = 0;
  IsProgIdEnabled = DynamicProgIdHelpers::IsProgIdEnabled(DynamicProgIdManager, (int)ecx0);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5);
  return IsProgIdEnabled;
}
