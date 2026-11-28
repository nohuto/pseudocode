/*
 * XREFs of ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 *     ?_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PBGPAPBGK@Z @ 0x69B4575D (-_CheckItem@CShellUrl@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAPAU3@PB.c)
 *     ?_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45E78 (-_IsNetworkServer@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B45F33 (-_ParseCurrentDir@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z @ 0x69B45F6B (-_ParseCurrentDriveRoot@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A (-_ParseDesktop@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B460BB (-_ParseDosAppPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseDrive@CShellUrl@@AAEJPBG@Z @ 0x69B460F6 (-_ParseDrive@CShellUrl@@AAEJPBG@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AAEJPBGK@Z @ 0x69B465CA (-_ParseQuickParse@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B467AF (-_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z @ 0x69B46815 (-_ParseUNC@CShellUrl@@AAEJPBGPAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z @ 0x69B469C0 (-_ParseVirtualNamespace@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46BF7 (-_QualifyFromAppPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z @ 0x69B46D31 (-_QualifyFromDOSPath@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z @ 0x69B46E58 (-_QuickParse@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBG1PAHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CShellUrl::_CanContinue(CShellUrl *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 16);
  result = 0;
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 16))(*(_DWORD *)(*(_DWORD *)v1 + 16), v1);
  return result;
}
