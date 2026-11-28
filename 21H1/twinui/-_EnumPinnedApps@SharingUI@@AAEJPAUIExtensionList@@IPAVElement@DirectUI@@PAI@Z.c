/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F
 * Callers:
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___ @ 0x1037CBA2 (ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z @ 0x1037D35D (-FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945 (-_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPT.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x103CCA94 (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

HRESULT __thiscall SharingUI::_EnumPinnedApps(
        const unsigned __int16 **this,
        struct IExtensionList *a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        unsigned int *a5)
{
  int v6; // ecx
  HRESULT v7; // esi
  struct IExtensionList *v8; // edi
  unsigned int ChildElementCount; // eax
  struct DirectUI::Element *v11; // [esp+0h] [ebp-40h]
  wchar_t *v12; // [esp+10h] [ebp-30h] BYREF
  wchar_t **v13; // [esp+14h] [ebp-2Ch] BYREF
  struct IConditionFactory2 v14; // [esp+18h] [ebp-28h] BYREF
  struct IExtensionList *v15; // [esp+1Ch] [ebp-24h] BYREF
  struct IExtensionList *v16; // [esp+20h] [ebp-20h] BYREF
  _BYTE v17[20]; // [esp+24h] [ebp-1Ch] BYREF
  int v18; // [esp+38h] [ebp-8h]

  v16 = a2;
  v12 = (wchar_t *)a5;
  v13 = (wchar_t **)this;
  *a5 = 0;
  v14.lpVtbl = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  v7 = SharingUI::_CreateConditionHelper((unsigned int *)this, 1, v6, 0, &v14);
  if ( v7 >= 0 )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    v7 = SharingUI::FilterExtensionListForAllowedTargets((SharingUI *)this, v16, &v15);
    if ( v7 >= 0 )
    {
      v16 = 0;
      qmemcpy(v17, &PKEY_AppContract_PinnedOrder, sizeof(v17));
      v8 = v15;
      v18 = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
      v7 = (*(int (__thiscall **)(_DWORD, struct IExtensionList *, struct IConditionFactory2Vtbl *, _BYTE *, int, int, _DWORD, struct IExtensionList **))(*(_DWORD *)v8 + 12))(
             *(_DWORD *)(*(_DWORD *)v8 + 12),
             v8,
             v14.lpVtbl,
             v17,
             1,
             50,
             0,
             &v16);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, wchar_t *, struct IExtensionList *, int, struct DirectUI::Element *))(*(_DWORD *)v13[74] + 32))(
               *(_DWORD *)(*(_DWORD *)v13[74] + 32),
               v13[74],
               v16,
               8,
               a4);
        if ( v7 >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(v11);
          *(_DWORD *)v12 = ChildElementCount;
          if ( ChildElementCount )
          {
            v12 = L"PinnedAppListTile";
            v13 = &v12;
            ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f_((int)a4, (const unsigned __int16 ***)&v13);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  return v7;
}
