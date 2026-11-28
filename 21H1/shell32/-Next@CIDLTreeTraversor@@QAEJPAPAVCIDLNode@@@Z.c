/*
 * XREFs of ?Next@CIDLTreeTraversor@@QAEJPAPAVCIDLNode@@@Z @ 0x69AB0678
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993C2C0 (-Next@CIDLMatchMany@@QAEJPAHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z @ 0x69940280 (-_MatchAndNotify@CChangeNotify@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@PAVCNotifyEvent@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z @ 0x69941930 (-AddClient@CChangeNotify@@QAEHW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@PAHHHPAVCCollapsingClient@@@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 */

BOOL __thiscall CIDLTreeTraversor::Next(struct _DPA **this, struct CIDLNode **a2)
{
  struct _DPA *v2; // edx
  struct CIDLNode *v3; // ecx
  int v4; // eax

  v2 = *this;
  v3 = 0;
  if ( v2 )
    v4 = *(_DWORD *)v2;
  else
    v4 = 0;
  if ( v4 > 0 )
    v3 = (struct CIDLNode *)g_pfn_DPA_DeletePtr(v2, v4 - 1);
  *a2 = v3;
  return v3 == 0;
}
