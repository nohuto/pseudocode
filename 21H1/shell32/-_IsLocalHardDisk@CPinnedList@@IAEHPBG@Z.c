/*
 * XREFs of ?_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z @ 0x698C48C1
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C4ED0 (-v_IsAcceptableTarget@CPinnedList@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@.c)
 *     ?_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z @ 0x69BA01F7 (-_GetApplication@CTaskbandPin@@IAEJPAUIApplicationResolver@@PBGPAPAUIShellItem@@PAPAG3@Z.c)
 * Callees:
 *     _IsDecendantOfKnownFolders @ 0x698C4C0D (_IsDecendantOfKnownFolders.c)
 */

int __thiscall CPinnedList::_IsLocalHardDisk(CPinnedList *this, const unsigned __int16 *pszPath)
{
  int v2; // esi
  int DriveNumberW; // eax
  int v4; // ecx

  v2 = 1;
  DriveNumberW = PathGetDriveNumberW(pszPath);
  if ( DriveNumberW < 0 || DriveType(DriveNumberW) != 3 )
    return IsDecendantOfKnownFolders(pszPath, v4);
  return v2;
}
