/*
 * XREFs of ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D
 * Callers:
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___ @ 0x1037CBA2 (ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z @ 0x1037D35D (-FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945 (-_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPT.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18 (-_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 */

HRESULT __thiscall SharingUI::_EnumApps(
        const unsigned __int16 **this,
        struct IExtensionList *a2,
        unsigned int a3,
        struct IExtensionList *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  int v7; // ecx
  HRESULT v8; // esi
  struct IExtensionList *v9; // edi
  const unsigned __int16 *v10; // eax
  struct DirectUI::Element *v11; // edi
  SharingUI *v12; // ecx
  struct DirectUI::Element *v14; // [esp+Ch] [ebp-38h] BYREF
  struct DirectUI::Element **v15; // [esp+10h] [ebp-34h] BYREF
  struct IConditionFactory2 v16; // [esp+14h] [ebp-30h] BYREF
  struct IExtensionList *v17; // [esp+18h] [ebp-2Ch] BYREF
  struct IExtensionList *v18; // [esp+1Ch] [ebp-28h] BYREF
  struct IExtensionList *v19; // [esp+20h] [ebp-24h] BYREF
  _BYTE v20[20]; // [esp+24h] [ebp-20h] BYREF
  int v21; // [esp+38h] [ebp-Ch]

  v18 = a2;
  v19 = a4;
  v15 = (struct DirectUI::Element **)this;
  v14 = a5;
  *a6 = 0;
  v16.lpVtbl = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  v8 = SharingUI::_CreateConditionHelper((unsigned int *)this, 2, v7, 0, &v16);
  if ( v8 >= 0 )
  {
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
    v8 = SharingUI::FilterExtensionListForAllowedTargets((SharingUI *)this, v18, &v17);
    if ( v8 >= 0 )
    {
      v18 = 0;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
      v8 = (**(int (__thiscall ***)(_DWORD, struct IExtensionList *, GUID *, struct IExtensionList **))v19)(
             **(_DWORD **)v19,
             v19,
             &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v18);
      if ( v8 >= 0 )
      {
        v19 = 0;
        v9 = v17;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
        v8 = (*(int (__thiscall **)(_DWORD, struct IExtensionList *, struct IConditionFactory2Vtbl *, _DWORD, _DWORD, int, struct IExtensionList *, struct IExtensionList **))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               v16.lpVtbl,
               0,
               0,
               500,
               v18,
               &v19);
        if ( v8 >= 0 )
        {
          v10 = (const unsigned __int16 *)v15[74];
          qmemcpy(v20, &PKEY_ItemNameDisplay, sizeof(v20));
          v11 = v14;
          v21 = 1;
          v8 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, struct IExtensionList *, _BYTE *, int, int, struct DirectUI::Element *))(*(_DWORD *)v10 + 28))(
                 *(_DWORD *)(*(_DWORD *)v10 + 28),
                 v10,
                 v19,
                 v20,
                 1,
                 8,
                 v14);
          if ( v8 >= 0 )
          {
            v8 = SharingUI::_SyncAppSectionVisibility(v12, v14, a6);
            if ( *a6 )
            {
              v14 = (struct DirectUI::Element *)L"AToZAppListTile";
              v15 = &v14;
              ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f_((int)v11, (const unsigned __int16 ***)&v15);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  return v8;
}
