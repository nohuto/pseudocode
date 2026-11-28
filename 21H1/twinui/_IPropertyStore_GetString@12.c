/*
 * XREFs of _IPropertyStore_GetString@12 @ 0x103CEA5D
 * Callers:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x10305668 (-_BindToLocalCopy@CAppInstanceFolder@@AAEJPBU_ITEMID_CHILD@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z @ 0x1030B910 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UAGJPAPAG0@Z.c)
 *     ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310B5C (-_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z.c)
 *     ?_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310E4C (-_GetPackageFamilyName@@YGJPAUIShellFolder@@PAPAG@Z.c)
 *     ?GetAppID@@YGJPAUIShellItem@@PAPAG@Z @ 0x103238CE (-GetAppID@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555 (-_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall IPropertyStore_GetString(int a1, int a2, PWSTR *ppszOut)
{
  HRESULT v3; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-10h] BYREF

  *ppszOut = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, int, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         &propvar);
  if ( v3 >= 0 )
  {
    if ( propvar.vt )
      v3 = PropVariantToStringAlloc(&propvar, ppszOut);
    else
      v3 = -2147023728;
    PropVariantClear(&propvar);
  }
  return v3;
}
