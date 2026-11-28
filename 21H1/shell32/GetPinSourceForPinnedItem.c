/*
 * XREFs of GetPinSourceForPinnedItem @ 0x69916C46
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60 (-ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z.c)
 *     ?v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C3C200 (-v_UpgradeItem@CPinnedList@@UAEJKPAU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 */

int __fastcall GetPinSourceForPinnedItem(int a1, _DWORD *a2)
{
  const WCHAR *v3; // edi
  PCWSTR psz1; // [esp+8h] [ebp-4h] BYREF

  psz1 = 0;
  *a2 = 6;
  if ( !ILGetHiddenStringAllocW(a1, -1091633122, &psz1) )
    return 0;
  v3 = psz1;
  if ( !StrCmpW(psz1, L"UserPinned") )
  {
    *a2 = 0;
    return 0;
  }
  if ( !StrCmpW(v3, L"OEMPinned") )
  {
    *a2 = 2;
    return 0;
  }
  if ( !StrCmpW(v3, L"SystemPinned") )
  {
    *a2 = 1;
    return 0;
  }
  if ( !StrCmpW(v3, L"EnterprisePinned") )
  {
    *a2 = 3;
    return 0;
  }
  if ( !StrCmpW(v3, L"OOBEPinned") )
  {
    *a2 = 4;
    return 0;
  }
  if ( !StrCmpW(v3, L"SCOOBEPinned") )
  {
    *a2 = 5;
    return 0;
  }
  return -2147418113;
}
