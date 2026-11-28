/*
 * XREFs of ?_ProcessEditChangeOnOK@CBrowseForFolder@@AAEJH@Z @ 0x69ABE5AC
 * Callers:
 *     ?_OnOK@CBrowseForFolder@@AAEHXZ @ 0x69ABDEC8 (-_OnOK@CBrowseForFolder@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?BFSFCallback@@YGHPAUBFSF@@IJ@Z @ 0x69ABBF86 (-BFSFCallback@@YGHPAUBFSF@@IJ@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AAEJPAGK@Z @ 0x69ABD5BF (-_OfferToPrepPath@CBrowseForFolder@@AAEJPAGK@Z.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z @ 0x69ABDF67 (-_OnPidlNavigation@CBrowseForFolder@@AAEJPAUIShellItem@@K@Z.c)
 */

unsigned int __userpurge CBrowseForFolder::_ProcessEditChangeOnOK@<eax>(
        HWND *this@<ecx>,
        unsigned int a2@<ebx>,
        int a3)
{
  HRESULT v4; // edi
  HWND v5; // ecx
  struct BFSF *v6; // eax
  IUnknown *v8; // [esp-Ch] [ebp-1888h]
  int v9; // [esp+0h] [ebp-187Ch]
  void *ppv; // [esp+8h] [ebp-1874h] BYREF
  WCHAR pszPath[2084]; // [esp+Ch] [ebp-1870h] BYREF
  CHAR pszDst[2084]; // [esp+1054h] [ebp-828h] BYREF

  v4 = CBrowseForFolder::_OfferToPrepPath(this, (char *)pszPath, (unsigned int)this);
  if ( v4 >= 0 )
  {
    if ( SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
    {
      v5 = this[11];
      if ( ((_BYTE)v5[5] & 0x20) != 0 )
      {
        if ( *((_DWORD *)v5 + 15) )
        {
          v6 = (struct BFSF *)pszPath;
        }
        else
        {
          SHUnicodeToAnsi(pszPath, pszDst, 2084);
          v5 = this[11];
          v6 = (struct BFSF *)pszDst;
        }
        return BFSFCallback((*((_DWORD *)v5 + 15) != 0) + 3, v5, v6, a2, v9) != 0 ? 0x800704C7 : 0;
      }
    }
    else
    {
      v8 = (IUnknown *)ppv;
      this[7] = 0;
      v4 = CBrowseForFolder::_OnPidlNavigation((CBrowseForFolder *)this, v8, 13);
      if ( v4 >= 0 )
        this[7] = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
