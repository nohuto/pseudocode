/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x10324ED9
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x103227AD (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 *     ?SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z @ 0x10325B9E (-SHGetMachineGUID@@YGJPAU_GUID@@PAGI@Z.c)
 */

int __thiscall IsLibraryLocationOwnedByAnotherMachine(void *this)
{
  int v2; // ebx
  struct _GUID *v3; // ecx
  size_t v5; // [esp-4h] [ebp-58h]
  size_t v6; // [esp-4h] [ebp-58h]
  unsigned __int16 *v7; // [esp+0h] [ebp-54h]
  unsigned int v8; // [esp+4h] [ebp-50h]
  PROPVARIANT propvar; // [esp+10h] [ebp-44h] BYREF
  int v10; // [esp+20h] [ebp-34h] BYREF
  _BYTE Buf2[16]; // [esp+24h] [ebp-30h] BYREF
  GUID pguid; // [esp+34h] [ebp-20h] BYREF
  int v13; // [esp+50h] [ebp-4h]

  v2 = 0;
  v10 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 88))(
         *(_DWORD *)(*(_DWORD *)this + 88),
         this,
         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v10) >= 0
    && CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
         &v10,
         (int)L"MachineGUID",
         &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      LODWORD(v5) = 16;
      if ( memcmp(&pguid, &GUID_NULL, v5) )
      {
        if ( SHGetMachineGUID(v3, v7, v8) >= 0 )
        {
          LODWORD(v6) = 16;
          LOBYTE(v2) = memcmp(&pguid, Buf2, v6) != 0;
        }
      }
    }
    PropVariantClear(&propvar);
  }
  v13 = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v2;
}
