/*
 * XREFs of IPropertyStore_GetString @ 0x1803FB5FC
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802F85B8 (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x1802FFC90 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180306BA0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x180307008 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18031F0D0 (-GetAppID@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1804060BC (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToStringAlloc(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
