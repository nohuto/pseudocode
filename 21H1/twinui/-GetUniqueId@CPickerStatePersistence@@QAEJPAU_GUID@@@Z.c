/*
 * XREFs of ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19
 * Callers:
 *     ?GetSettingsIdentifier@CPickerController@@UAGJPAU_GUID@@@Z @ 0x10324470 (-GetSettingsIdentifier@CPickerController@@UAGJPAU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z @ 0x1033C2D8 (-SHRegGetGUID@@YGJPAUHKEY__@@PBG1PAU_GUID@@@Z.c)
 *     ?SHRegSetGUID@@YGJPAUHKEY__@@PBG1U_GUID@@@Z @ 0x1033C33E (-SHRegSetGUID@@YGJPAUHKEY__@@PBG1U_GUID@@@Z.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C595 (-_CreatePersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z @ 0x1033C6CC (-_GetPersistenceKey@CPickerStatePersistence@@AAEJKPAPAUHKEY__@@@Z.c)
 */

HRESULT __thiscall CPickerStatePersistence::GetUniqueId(CPickerStatePersistence *this, struct _GUID *a2)
{
  unsigned int v2; // ecx
  HRESULT GUID; // ebx
  HKEY v4; // eax
  HKEY v5; // ecx
  HKEY v6; // eax
  struct _GUID v8; // [esp-8h] [ebp-44h]
  HKEY hKey; // [esp+18h] [ebp-24h] BYREF
  GUID pguid; // [esp+1Ch] [ebp-20h] BYREF
  int v12; // [esp+38h] [ebp-4h]

  hKey = 0;
  *a2 = GUID_NULL;
  v12 = 0;
  if ( CPickerStatePersistence::_GetPersistenceKey(this, (unsigned int)&hKey, &hKey) < 0
    || (GUID = SHRegGetGUID(
                 (HKEY)&stru_1008B838,
                 (const unsigned __int16 *)a2,
                 *(const unsigned __int16 **)v8.Data4,
                 *(struct _GUID **)&v8.Data4[4]),
        GUID < 0) )
  {
    v4 = hKey;
    hKey = 0;
    if ( v4 )
      RegCloseKey(v4);
    GUID = CPickerStatePersistence::_CreatePersistenceKey(this, v2, &hKey);
    if ( GUID >= 0 )
    {
      GUID = CoCreateGuid(&pguid);
      if ( GUID >= 0 )
      {
        *(_QWORD *)&v8.Data1 = *(_QWORD *)pguid.Data4;
        GUID = SHRegSetGUID(v5, (const unsigned __int16 *)pguid.Data1, *(const unsigned __int16 **)&pguid.Data2, v8);
        if ( GUID >= 0 )
          *a2 = pguid;
      }
    }
  }
  v12 = -1;
  v6 = hKey;
  hKey = 0;
  if ( v6 )
    RegCloseKey(v6);
  return GUID;
}
