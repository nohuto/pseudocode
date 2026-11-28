/*
 * XREFs of ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x69B4AB70
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B4C660 (-v_BindToObject@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX.c)
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z @ 0x69BDFF10 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z.c)
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z @ 0x69BE6ADB (-_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHCopyPropertyStore(int a1, int a2)
{
  int v2; // edi
  int v3; // ecx
  int v6; // [esp+24h] [ebp-30h]
  PROPVARIANT pvar; // [esp+2Ch] [ebp-28h] BYREF
  unsigned int v9[5]; // [esp+3Ch] [ebp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v6 = 0;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, unsigned int *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           v3,
           v9) )
    {
      break;
    }
    ++v6;
    v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, PROPVARIANT *))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           v9,
           &pvar);
    if ( v2 < 0 )
      break;
    v2 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, PROPVARIANT *))(*(_DWORD *)a1 + 24))(
           *(_DWORD *)(*(_DWORD *)a1 + 24),
           a1,
           v9,
           &pvar);
    PropVariantClear(&pvar);
    v3 = v6;
  }
  while ( v2 >= 0 );
  return v2;
}
