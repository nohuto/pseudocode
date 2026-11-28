/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@PBG0@Z @ 0x69992356
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z @ 0x69AB78D6 (-AssocElementCreateAndInitForOpenWith@@YGJABU_GUID@@PBGPAUHKEY__@@10PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@ABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PBG1@Z @ 0x69989524 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@WRL@Microsof.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int *__fastcall DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(int *a1, int a2, int a3)
{
  int *DynamicProgIdManager; // eax
  int v7[4]; // [esp+14h] [ebp-10h] BYREF

  v7[0] = (int)a1;
  DynamicProgIdManager = DynamicProgIdHelpers::GetDynamicProgIdManager(v7);
  v7[3] = 0;
  DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(a1, (void **)DynamicProgIdManager, a2, a3);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  return a1;
}
