/*
 * XREFs of ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x1801CE144
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800AA970 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AAA80 (-SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801CCC74 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1801CD8C0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1801CDC40 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FindFirstAppItemForAppIdAndContractId(
        LPCWCH lpString2,
        const unsigned __int16 *a2,
        struct IAppListItem **a3)
{
  int AppIdForExtensionListItem; // edi
  unsigned int v6; // esi
  bool i; // sf
  struct IExtensionListItem *v8; // rcx
  struct IExtensionListItem *v9; // rcx
  void *v10; // rcx
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+30h] BYREF
  struct IExtensionListItem *v15; // [rsp+88h] [rbp+38h] BYREF

  lpString1[1] = (LPCWCH)-2LL;
  *a3 = 0LL;
  v12 = 0LL;
  AppIdForExtensionListItem = CExtensionList::CreateInstance(a2, a2, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v12);
  if ( AppIdForExtensionListItem >= 0 )
  {
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    v6 = 0;
    for ( i = AppIdForExtensionListItem < 0; !i; i = AppIdForExtensionListItem < 0 )
    {
      if ( v6 >= v14 )
        goto LABEL_15;
      v15 = 0LL;
      AppIdForExtensionListItem = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v12 + 32LL))(
                                    v12,
                                    v6,
                                    &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                                    &v15);
      if ( AppIdForExtensionListItem >= 0 )
      {
        lpString1[0] = 0LL;
        AppIdForExtensionListItem = GetAppIdForExtensionListItem(v15, (unsigned __int16 **)lpString1);
        if ( AppIdForExtensionListItem >= 0 && CompareStringOrdinal(lpString1[0], -1, lpString2, -1, 1) == 2 )
        {
          AppIdForExtensionListItem = _MapExtensionToAppItem(v15, 0LL, a3);
          if ( AppIdForExtensionListItem >= 0 )
          {
            CoTaskMemFree((LPVOID)lpString1[0]);
            v9 = v15;
            if ( v15 )
            {
              v15 = 0LL;
              (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v9 + 16LL))(v9);
            }
LABEL_15:
            if ( AppIdForExtensionListItem >= 0 && !*a3 )
              AppIdForExtensionListItem = -2147467259;
            break;
          }
        }
        CoTaskMemFree((LPVOID)lpString1[0]);
      }
      v8 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ++v6;
    }
  }
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)AppIdForExtensionListItem;
}
