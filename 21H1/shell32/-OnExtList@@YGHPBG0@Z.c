/*
 * XREFs of ?OnExtList@@YGHPBG0@Z @ 0x699044F5
 * Callers:
 *     _PathIsExeStub@4 @ 0x698CA1F0 (_PathIsExeStub@4.c)
 *     ?QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z @ 0x69904350 (-QueryContextMenu@COpenWithMenu@@EAGJPAUHMENU__@@IIII@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C (-_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ.c)
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 *     ?GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z @ 0x6997B430 (-GetFallbackIcon@@YGHPAUPXICONPARAMS@@IPBG@Z.c)
 *     ?ReservedExtension@@YGHPBG@Z @ 0x69A6015C (-ReservedExtension@@YGHPBG@Z.c)
 *     ?_PathIsExe@@YGHPBG@Z @ 0x69A629D0 (-_PathIsExe@@YGHPBG@Z.c)
 *     _IsElevationRequired@4 @ 0x69A658B0 (_IsElevationRequired@4.c)
 *     _PathIsShortcut@8 @ 0x69A6609A (_PathIsShortcut@8.c)
 *     ?_InitSource@CAssocPerceivedElement@@MAEJXZ @ 0x69A70F40 (-_InitSource@CAssocPerceivedElement@@MAEJXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QAEHXZ @ 0x69A7208F (-PathIsRegisteredProgram@CAppPathReader@@QAEHXZ.c)
 *     _PathIsShortcutToProgram@4 @ 0x69A7D8FF (_PathIsShortcutToProgram@4.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 *     ?_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PBGPAPBGK@Z @ 0x69B4575D (-_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PB.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ @ 0x69C3F7EE (-_UpdateOpensWithInfo@CFilePropSheetPage@@IAEJXZ.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z @ 0x69C5DD05 (-_EnumKCRSkip@CFTEnumAssocInfo@@IAEHKPBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall OnExtList(const WCHAR *a1, const WCHAR *a2)
{
  while ( 1 )
  {
    if ( !*a1 )
      return 0;
    if ( !lstrcmpiW(a2, a1) )
      break;
    a1 += wcslen(a1) + 1;
  }
  return 1;
}
