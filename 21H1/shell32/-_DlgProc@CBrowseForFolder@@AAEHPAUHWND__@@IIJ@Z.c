/*
 * XREFs of ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263
 * Callers:
 *     ?BrowseForDirDlgProc@CBrowseForFolder@@CGHPAUHWND__@@IIJ@Z @ 0x69ABBFB0 (-BrowseForDirDlgProc@CBrowseForFolder@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z @ 0x69ABC73F (-_BFSFSetOkText@@YGXPAUBFSF@@PBG@Z.c)
 *     ?_BFSFSetStatusTextA@@YGXPAUBFSF@@PBD@Z @ 0x69ABC84F (-_BFSFSetStatusTextA@@YGXPAUBFSF@@PBD@Z.c)
 *     ?_BFSFSetStatusTextW@@YGXPAUBFSF@@PBG@Z @ 0x69ABC8A1 (-_BFSFSetStatusTextW@@YGXPAUBFSF@@PBG@Z.c)
 *     ?_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z @ 0x69ABD6B0 (-_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z.c)
 *     ?_OnDestroyNameSpace@CBrowseForFolder@@AAEHXZ @ 0x69ABD9C6 (-_OnDestroyNameSpace@CBrowseForFolder@@AAEHXZ.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABDA58 (-_OnInitDialog@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE1A5 (-_OnSetExpandedPath@CBrowseForFolder@@AAEJPBG@Z.c)
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE220 (-_OnSetExpandedPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AAEJPBD@Z @ 0x69ABE299 (-_OnSetSelectPathA@CBrowseForFolder@@AAEJPBD@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z @ 0x69ABE2E4 (-_OnSetSelectPathW@CBrowseForFolder@@AAEJPBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABE346 (-_OnSetSelectPidl@CBrowseForFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSizeDialog@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z @ 0x69ABE3C6 (-_OnSizeDialog@CBrowseForFolder@@AAEJPAUHWND__@@KK@Z.c)
 */

int __thiscall CBrowseForFolder::_DlgProc(
        CBrowseForFolder *this,
        HWND hDlg,
        unsigned int a3,
        unsigned int a4,
        unsigned int bEnable)
{
  int v6; // ebx
  unsigned int v7; // ecx
  int v8; // eax
  HWND v9; // eax
  int v10; // eax
  HWND DlgItem; // eax
  unsigned int v13; // [esp+0h] [ebp-8h]
  int v14; // [esp+4h] [ebp-4h]

  v6 = 0;
  if ( a3 > 0x464 )
  {
    switch ( a3 )
    {
      case 0x465u:
        DlgItem = GetDlgItem(*((HWND *)this + 10), 1);
        EnableWindow(DlgItem, bEnable);
        return v6;
      case 0x466u:
        if ( a4 )
        {
          v10 = CBrowseForFolder::_OnSetSelectPathA(this, (PCSTR)bEnable);
          return v10 >= 0;
        }
        break;
      case 0x467u:
        if ( a4 )
        {
          v10 = CBrowseForFolder::_OnSetSelectPathW(this, (PCWSTR)bEnable);
          return v10 >= 0;
        }
        break;
      case 0x468u:
        _BFSFSetStatusTextW(*((_DWORD *)this + 11), (WCHAR *)bEnable);
        return v6;
      case 0x469u:
        _BFSFSetOkText(*((_DWORD *)this + 11), (const WCHAR *)bEnable);
        return v6;
      case 0x46Au:
        if ( a4 )
          v10 = CBrowseForFolder::_OnSetExpandedPath(this, (const unsigned __int16 *)bEnable);
        else
          v10 = CBrowseForFolder::_OnSetExpandedPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)bEnable);
        return v10 >= 0;
      default:
        return v6;
    }
    v10 = CBrowseForFolder::_OnSetSelectPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)bEnable);
    return v10 >= 0;
  }
  if ( a3 == 1124 )
  {
    _BFSFSetStatusTextA(*((_DWORD *)this + 11), (CHAR *)bEnable);
    return v6;
  }
  v7 = 2;
  switch ( a3 )
  {
    case 2u:
      CBrowseForFolder::_OnDestroyNameSpace(this);
      BFSFCallback(5, *((_DWORD **)this + 11), 0, v13, v14);
      return v6;
    case 5u:
      CBrowseForFolder::_OnSizeDialog(this, hDlg, (unsigned __int16)bEnable, HIWORD(bEnable));
      return v6;
    case 0x10u:
      return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)v7, (HWND)v7, HIWORD(v7));
    case 0x24u:
      v8 = 1;
      if ( bEnable )
      {
        *(_DWORD *)(bEnable + 24) = *((_DWORD *)this + 16);
        *(_DWORD *)(bEnable + 28) = *((_DWORD *)this + 17);
        return 0;
      }
      return v8;
    case 0x110u:
      CBrowseForFolder::_OnInitDialog(this, hDlg);
      v9 = GetDlgItem(hDlg, 1);
      return SetFocus(v9) == 0;
    case 0x111u:
      v7 = a4;
      return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)v7, (HWND)v7, HIWORD(v7));
  }
  return v6;
}
