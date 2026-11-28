/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5
 * Callers:
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___ @ 0x1037CBA2 (ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z @ 0x1037D35D (-FilterExtensionListForAllowedTargets@SharingUI@@AAEJPAUIExtensionList@@PAPAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945 (-_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPT.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18 (-_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 */

HRESULT __thiscall SharingUI::_EnumMFUApps(
        SharingUI *this,
        struct IExtensionList *a2,
        unsigned int a3,
        struct DirectUI::Element *a4,
        struct IExtensionList **a5,
        unsigned int *a6)
{
  int v7; // ecx
  HRESULT v8; // esi
  struct IExtensionList *v9; // edi
  struct IExtensionList *v10; // eax
  SharingUI *v11; // ecx
  unsigned int *v12; // edi
  unsigned int *v14; // [esp-4h] [ebp-48h]
  unsigned int *v16; // [esp+10h] [ebp-34h] BYREF
  SharingUI *v17; // [esp+14h] [ebp-30h] BYREF
  struct IConditionFactory2 v18; // [esp+18h] [ebp-2Ch] BYREF
  struct IExtensionList *v19; // [esp+1Ch] [ebp-28h] BYREF
  struct IExtensionList *v20; // [esp+20h] [ebp-24h] BYREF
  _BYTE v21[20]; // [esp+24h] [ebp-20h] BYREF
  int v22; // [esp+38h] [ebp-Ch]

  v20 = a2;
  v17 = (SharingUI *)a5;
  *a5 = 0;
  v16 = a6;
  *a6 = 0;
  v18.lpVtbl = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  v8 = SharingUI::_CreateConditionHelper((unsigned int *)this, 2, v7, 1, &v18);
  if ( v8 >= 0 )
  {
    v19 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    v8 = SharingUI::FilterExtensionListForAllowedTargets(this, v20, &v19);
    if ( v8 >= 0 )
    {
      v20 = 0;
      qmemcpy(v21, &PKEY_AppContract_Relevance, sizeof(v21));
      v22 = -1;
      v9 = v19;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      v8 = (*(int (__thiscall **)(_DWORD, struct IExtensionList *, struct IConditionFactory2Vtbl *, _BYTE *, int, int, _DWORD, struct IExtensionList **))(*(_DWORD *)v9 + 12))(
             *(_DWORD *)(*(_DWORD *)v9 + 12),
             v9,
             v18.lpVtbl,
             v21,
             1,
             5,
             0,
             &v20);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IExtensionList *, int, struct DirectUI::Element *))(**((_DWORD **)this + 74) + 32))(
               *(_DWORD *)(**((_DWORD **)this + 74) + 32),
               *((_DWORD *)this + 74),
               v20,
               8,
               a4);
        if ( v8 >= 0 )
        {
          v10 = v20;
          if ( v20 )
          {
            (*(void (__thiscall **)(_DWORD, struct IExtensionList *))(*(_DWORD *)v20 + 4))(
              *(_DWORD *)(*(_DWORD *)v20 + 4),
              v20);
            v10 = v20;
          }
          v11 = v17;
          v12 = v16;
          v14 = v16;
          *(_DWORD *)v17 = v10;
          v8 = SharingUI::_SyncAppSectionVisibility(v11, a4, v14);
          if ( *v12 )
          {
            v16 = (unsigned int *)L"MFUAppListTile";
            v17 = (SharingUI *)&v16;
            ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f_((int)a4, (const unsigned __int16 ***)&v17);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  return v8;
}
