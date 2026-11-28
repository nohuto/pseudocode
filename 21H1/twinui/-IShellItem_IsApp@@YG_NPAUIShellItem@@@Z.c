/*
 * XREFs of ?IShellItem_IsApp@@YG_NPAUIShellItem@@@Z @ 0x103322B4
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

bool __thiscall IShellItem_IsApp(void *this)
{
  bool v2; // bl
  size_t v4; // [esp-4h] [ebp-3Ch]
  int v5; // [esp+10h] [ebp-28h] BYREF
  _BYTE Buf1[32]; // [esp+14h] [ebp-24h] BYREF
  int v7; // [esp+34h] [ebp-4h]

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
