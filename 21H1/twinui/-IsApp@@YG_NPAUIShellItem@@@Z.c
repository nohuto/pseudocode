/*
 * XREFs of ?IsApp@@YG_NPAUIShellItem@@@Z @ 0x10324D17
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3 (-_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

bool __thiscall IsApp(void *this)
{
  bool v2; // bl
  size_t v4; // [esp-4h] [ebp-38h]
  int v5; // [esp+10h] [ebp-24h] BYREF
  _BYTE Buf1[28]; // [esp+14h] [ebp-20h] BYREF
  int v7; // [esp+30h] [ebp-4h]

  v2 = 0;
  v5 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v5) >= 0
    && (int)IUnknown_GetClassID(v5, Buf1) >= 0 )
  {
    LODWORD(v4) = 16;
    v2 = memcmp(Buf1, &CLSID_AppInstanceFolder, v4) == 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v2;
}
