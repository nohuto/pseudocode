/*
 * XREFs of SetPinSourceForPinnedItem @ 0x69C3AB12
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z @ 0x69C39EE0 (-PinShellLink@CPinnedList@@UAGJPBGPAUIShellLinkW@@@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200 (-v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     _ILExpungeRemovedHiddenIDs@4 @ 0x69A1E8C2 (_ILExpungeRemovedHiddenIDs@4.c)
 *     _ILRemoveHiddenID@8 @ 0x69A1E908 (_ILRemoveHiddenID@8.c)
 *     ?ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z @ 0x69A40AB4 (-ILAppendHiddenStringW@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@W4IDLHID@@PBG@Z.c)
 */

int __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *pidl, struct _ITEMIDLIST_RELATIVE ***a2, int a3)
{
  int v4; // edi
  WCHAR *v5; // esi

  v4 = 0;
  *a2 = 0;
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        v5 = (WCHAR *)L"SystemPinned";
        break;
      case 2:
        v5 = (WCHAR *)L"OEMPinned";
        break;
      case 3:
        v5 = (WCHAR *)L"EnterprisePinned";
        break;
      case 4:
        v5 = (WCHAR *)L"OOBEPinned";
        break;
      case 5:
        v5 = (WCHAR *)L"SCOOBEPinned";
        break;
      default:
        return -2147024809;
    }
  }
  else
  {
    v5 = (WCHAR *)L"UserPinned";
  }
  if ( ILRemoveHiddenID(-1091633122, pidl, (const struct _ITEMIDLIST_RELATIVE *)v5) )
    ILExpungeRemovedHiddenIDs(pidl, (const struct _ITEMIDLIST_RELATIVE *)v5);
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE **)pidl, -1091633122, v5);
  return v4;
}
