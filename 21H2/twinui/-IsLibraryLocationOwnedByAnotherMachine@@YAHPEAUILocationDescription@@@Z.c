/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180320DF0
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18031F3D4 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031D8D8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180321EB4 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  unsigned int v2; // edi
  unsigned __int16 *v3; // rdx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8[2]; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  GUID pguid; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+58h] [rbp-18h] BYREF

  v8[1] = -2LL;
  v2 = 0;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         v8) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              v8,
              (__int64)L"MachineGUID",
              &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 && (int)SHGetMachineGUID(&v11, v3, v4) >= 0 )
      {
        v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v11.Data1;
        if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v11.Data1 )
          v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v11.Data4;
        LOBYTE(v2) = v6 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v2;
}
