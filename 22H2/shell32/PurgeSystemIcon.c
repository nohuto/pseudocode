/*
 * XREFs of PurgeSystemIcon @ 0x18010A770
 * Callers:
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180078934 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18028EE14 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x1802CAE90 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180063490 (-IsExemptFromPurging@@YA_NH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  __int64 v2; // rdx

  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1, v2);
}
