/*
 * XREFs of ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD (-_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AAEXKPAU_DEV_BROADCAST_HANDLE@@@Z @ 0x699784F3 (-_OnDeviceBroadcast@CChangeNotify@@AAEXKPAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ??1CChangeNotify@@QAE@XZ @ 0x69AB2B63 (--1CChangeNotify@@QAE@XZ.c)
 *     ?GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69AB3590 (-GetAliasTargets@CChangeNotify@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AAEXK@Z @ 0x69AB3F11 (-RefreshInterruptOplock@CChangeNotify@@AAEXK@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QAEXPBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x69AB4135 (-Remove@-$CLinkedList@VCAnyAlias@@@@QAEXPBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindSpecialAlias@CChangeNotify@@AAEPAVCAnyAlias@@HH@Z @ 0x69AB491C (-_FindSpecialAlias@CChangeNotify@@AAEPAVCAnyAlias@@HH@Z.c)
 *     ?_FlushAliases@CChangeNotify@@AAEXXZ @ 0x69AB496D (-_FlushAliases@CChangeNotify@@AAEXXZ.c)
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(int **this)
{
  int *v1; // edx
  int *v2; // edx

  v1 = this[1];
  if ( v1 )
  {
    v2 = (int *)*v1;
  }
  else
  {
    v2 = 0;
    if ( !*this )
      return v2 != 0;
    v2 = (int *)**this;
  }
  this[1] = v2;
  return v2 != 0;
}
