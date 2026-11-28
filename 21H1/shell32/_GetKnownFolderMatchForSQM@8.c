/*
 * XREFs of _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86
 * Callers:
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z @ 0x69A3F528 (-GetNonFilteredRoot@@YGJPBU_ITEMIDLIST_ABSOLUTE@@HPAPAU1@@Z.c)
 *     ?GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z @ 0x69A3F6A2 (-GetScopeFromSearch@@YGJPAUIShellItem@@PAPAU1@@Z.c)
 *     ?_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z @ 0x69CB4837 (-_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderMatchForSQMFromItem@@YGIPAUIShellItem@@@Z @ 0x69CB491C (-_GetKnownFolderMatchForSQMFromItem@@YGIPAUIShellItem@@@Z.c)
 *     ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2 (-_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YGIPAUIShellItem@@PAUIUnknown@@@Z @ 0x69CB4A10 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YGIPAUIShellItem@@PAUIUnknown@@@Z.c)
 */

int __fastcall GetKnownFolderMatchForSQM(IUnknown *punk, IUnknown *a2)
{
  int KnownFolderMatchForSQMFromItem; // edi
  IUnknown *v4; // esi
  int v6; // [esp+0h] [ebp-1Ch]
  struct _ITEMIDLIST_ABSOLUTE **v7; // [esp+4h] [ebp-18h]
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-8h] BYREF
  void *ppv; // [esp+18h] [ebp-4h] BYREF

  KnownFolderMatchForSQMFromItem = 9;
  v4 = a2;
  if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
    goto LABEL_7;
  if ( GetNonFilteredRoot(
         1,
         &ppidl->mkid.cb,
         (LPCITEMIDLIST)9,
         (int)v4,
         (const struct _ITEMIDLIST_ABSOLUTE *)&pidl,
         v6,
         v7) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      KnownFolderMatchForSQMFromItem = _GetKnownFolderMatchForSQMFromItem(ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v4 = a2;
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( KnownFolderMatchForSQMFromItem == 9 )
  {
LABEL_7:
    KnownFolderMatchForSQMFromItem = _StartMenuOrSearchConnectorSQMMatchFromItem(v4, punk, (int)v4);
    if ( KnownFolderMatchForSQMFromItem == 9 )
    {
      if ( GetScopeFromSearch((int)punk, &pidl) < 0 )
      {
        return _GetFileFolderMatchForSQM(punk);
      }
      else
      {
        KnownFolderMatchForSQMFromItem = _GetSQMMatchFromScopeItem((IUnknown *)pidl, (IUnknown **)punk);
        (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
          *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
          pidl);
      }
    }
  }
  return KnownFolderMatchForSQMFromItem;
}
