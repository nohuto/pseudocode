/*
 * XREFs of ?_MapExtensionsToAppItems@@YGJPAUIExtensionList@@PAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x103DD840
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065 (-MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Add@ABV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIAppListItem@@@WRL@Microsoft@@PAI@Z @ 0x103DA0C2 (--$_Add@ABV-$ComPtr@UIAppListItem@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppListItem@@@WR.c)
 *     ?_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z @ 0x103DD7F0 (-_MapExtensionToAppItem@@YGJPAUIExtensionListItem@@PAUIShellItem@@PAPAUIAppListItem@@@Z.c)
 */

HRESULT __fastcall _MapExtensionsToAppItems(_DWORD **a1, unsigned int *a2)
{
  HRESULT v3; // edi
  unsigned int *i; // ebx
  CEnumerableObjectCollection *v5; // edi
  int v6; // eax
  int v7; // ecx
  struct IShellItem *v9; // [esp+0h] [ebp-28h]
  struct IAppListItem **v10; // [esp+4h] [ebp-24h]
  unsigned int v12; // [esp+10h] [ebp-18h] BYREF
  void *ppv; // [esp+14h] [ebp-14h] BYREF
  int v14; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-Ch] BYREF
  int v16; // [esp+20h] [ebp-8h] BYREF
  CEnumerableObjectCollection *v17; // [esp+24h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
           **a1,
           a1,
           &_GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
           &v14);
    if ( v3 >= 0 )
    {
      v17 = 0;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, CEnumerableObjectCollection **))**a1)(
             **a1,
             a1,
             &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v17);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               &v12);
        for ( i = 0; v3 >= 0 && (unsigned int)i < v12; i = (unsigned int *)((char *)i + 1) )
        {
          v15 = 0;
          v5 = v17;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
          v3 = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *, GUID *, int *))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 i,
                 &_GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                 &v15);
          if ( v3 >= 0 )
          {
            v16 = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            v6 = _MapExtensionToAppItem(ppv, v15, (struct IExtensionListItem *)&v16, v9, v10);
            if ( v6 < 0 )
            {
              if ( v6 == -2147023728 )
                (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v14 + 12))(
                  *(_DWORD *)(*(_DWORD *)v14 + 12),
                  v14,
                  1);
            }
            else
            {
              v3 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppListItem>>>::_Add<Microsoft::WRL::ComPtr<IAppListItem> const &>(
                     a2,
                     i,
                     &v16,
                     v7);
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
