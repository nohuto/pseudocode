/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99
 * Callers:
 *     ?Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x699169B0 (-Next@CPinnedListEnum@@UAGJKPAPAU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILFree@4 @ 0x69916C40 (_ILFree@4.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699964F1 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QAEX_N.c)
 *     ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A (-GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z.c)
 *     ?IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0D36 (-IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x69C3AB12 (SetPinSourceForPinnedItem.c)
 */

HRESULT __thiscall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  CPinnedListEnum *v2; // edi
  HRESULT v3; // esi
  bool v4; // zf
  int v5; // eax
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-38h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-34h]
  char v9; // [esp+11h] [ebp-27h]
  char v10; // [esp+12h] [ebp-26h]
  char v11; // [esp+13h] [ebp-25h]
  int v13; // [esp+18h] [ebp-20h]
  int v14; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+20h] [ebp-18h] BYREF
  LPITEMIDLIST ppidlOut; // [esp+28h] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+2Ch] [ebp-Ch] BYREF
  unsigned __int8 pv; // [esp+33h] [ebp-5h] BYREF

  *a2 = 0;
  v2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(1, this, this);
  v11 = *((_BYTE *)v2 + 28) & 1;
  v13 = *((_DWORD *)v2 + 7) & 4;
  if ( !v11 || (v10 = 0, (*((_BYTE *)v2 + 28) & 2) != 0) )
    v10 = 1;
  while ( 1 )
  {
    v9 = 0;
    v3 = IStream_Read(*((IStream **)v2 + 4), &pv, 1u);
    if ( v3 < 0 )
      break;
    if ( pv == 0xFF )
      return 1;
    ppidl = 0;
    v3 = SHGetSpecialFolderLocation(0, pv, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = IStream_ReadPidl(*((IStream **)v2 + 4), &ppidlOut);
      if ( v3 >= 0 )
      {
        if ( GetTimestampFromPidl(ppidlOut, -1091633108, &v15) < 0 )
          v4 = v10 == 0;
        else
          v4 = v11 == 0;
        if ( v4 || !v13 && IsExpiredTombstone(v7) )
        {
          v9 = 1;
        }
        else
        {
          v3 = SHILCombine((const struct _ITEMIDLIST_ABSOLUTE *)a2, v7, v8);
          if ( v3 >= 0 )
          {
            if ( GetPinSourceForPinnedItem(*a2, &v14) < 0 || v14 == 6 )
              v3 = SetPinSourceForPinnedItem((LPCITEMIDLIST)*a2, 0);
            if ( v3 >= 0 && *((_DWORD *)v2 + 5) )
            {
              v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_DWORD **)v2 + 2)
                                                                                                 + 44))(
                     *((_DWORD *)v2 + 2),
                     *((_DWORD *)this + 6),
                     *a2,
                     a2);
              v2 = this;
              v3 = v5;
            }
          }
        }
        ILFree(ppidlOut);
      }
      ILFree(ppidl);
      if ( v9 )
        continue;
    }
    return v3;
  }
  return v3;
}
