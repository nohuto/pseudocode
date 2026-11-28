/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x10338D88 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C6CC (-_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     _IsValidPIDL@4 @ 0x103CEF26 (_IsValidPIDL@4.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CPickerStatePersistence::GetLastLocation(CPickerStatePersistence *this, struct IShellItem **ppv)
{
  int v2; // ecx
  int LastVisitedFolder; // edi
  ITEMIDLIST *v4; // esi
  HKEY v5; // eax
  unsigned __int16 *v7; // [esp+0h] [ebp-24h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-20h]
  HKEY hKey; // [esp+10h] [ebp-14h] BYREF
  LPCITEMIDLIST pidl[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  hKey = 0;
  *ppv = 0;
  v11 = 1;
  pidl[0] = 0;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)this, &hKey) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder((const unsigned __int16 *)pidl, v7, v8);
    if ( LastVisitedFolder >= 0 )
    {
      v4 = (ITEMIDLIST *)pidl[0];
LABEL_7:
      LastVisitedFolder = SHCreateItemFromIDList(v4, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      goto LABEL_9;
    }
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(
                          0,
                          hKey,
                          L"LastLocation",
                          8u,
                          (unsigned __int16 *)pidl,
                          v2,
                          (void **)v7,
                          (unsigned int *)v8);
    if ( LastVisitedFolder >= 0 )
    {
      v4 = (ITEMIDLIST *)pidl[0];
      if ( !IsValidPIDL(pidl[0]) )
      {
        LastVisitedFolder = -2147467259;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
  }
  v4 = (ITEMIDLIST *)pidl[0];
LABEL_9:
  LOBYTE(v11) = 0;
  pidl[0] = 0;
  CoTaskMemFree(v4);
  v11 = -1;
  v5 = hKey;
  hKey = 0;
  if ( v5 )
    RegCloseKey(v5);
  return LastVisitedFolder;
}
