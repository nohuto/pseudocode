/*
 * XREFs of ?GetLocationType@@YG?AW4LOCATION_TYPE@@PAUIShellItem@@@Z @ 0x69C9F61D
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z @ 0x69C9FB97 (-OnRemoveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698DC111 (-GetKnownFolderId@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall GetLocationType(void *this)
{
  int v2; // edi
  int DriveNumberW; // eax
  size_t v5; // [esp-4h] [ebp-24h]
  int v6; // [esp-4h] [ebp-24h]
  LPCWSTR pszPath; // [esp+8h] [ebp-18h] BYREF
  GUID Buf1; // [esp+Ch] [ebp-14h] BYREF

  v2 = 1;
  GetKnownFolderId(this, &Buf1);
  LODWORD(v5) = 16;
  if ( !memcmp(&Buf1, &GUID_NULL, v5) )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCWSTR *))(*(_DWORD *)this + 20))(
           *(_DWORD *)(*(_DWORD *)this + 20),
           this,
           -2147319808,
           &pszPath) < 0 )
      return v2;
    if ( PathIsUNCW(pszPath) )
    {
      v6 = 3;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveType(DriveNumberW) != 2 )
      {
LABEL_9:
        CoTaskMemFree((LPVOID)pszPath);
        return v2;
      }
      v6 = 2;
    }
    v2 = v6;
    goto LABEL_9;
  }
  return 0;
}
