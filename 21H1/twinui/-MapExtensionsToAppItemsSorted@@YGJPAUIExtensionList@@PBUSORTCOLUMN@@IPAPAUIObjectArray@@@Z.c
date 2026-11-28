/*
 * XREFs of ?MapExtensionsToAppItemsSorted@@YGJPAUIExtensionList@@PBUSORTCOLUMN@@IPAPAUIObjectArray@@@Z @ 0x103DC065
 * Callers:
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3C90 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@PBUSORTCOLUMN@@IW.c)
 *     ?PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3D40 (-PopulateElementWithExtensionTiles@CAppListTileFactory@@UAGJPAUIExtensionList@@W4TILE_STYLE@@PAV.c)
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z @ 0x10330880 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x103D9EE2 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft--WRL--.c)
 *     ?_MapExtensionsToAppItems@@YGJPAUIExtensionList@@PAV?$CCoSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@@Z @ 0x103DD840 (-_MapExtensionsToAppItems@@YGJPAUIExtensionList@@PAV-$CCoSimpleArray@V-$ComPtr@UIAppListItem@@@W.c)
 */

int __userpurge MapExtensionsToAppItemsSorted@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IExtensionList *a3,
        const struct SORTCOLUMN *a4,
        unsigned int a5,
        struct IObjectArray **a6)
{
  unsigned int v6; // edi
  int v8; // esi
  _DWORD *v10; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v11; // [esp+10h] [ebp-10h]
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h]
  void *ppv; // [esp+1Ch] [ebp-4h] BYREF

  v6 = 0;
  a4->propkey.fmtid.Data1 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8 = _MapExtensionsToAppItems(a2, &v10);
  if ( v8 < 0 )
    goto LABEL_15;
  if ( !a1 )
    goto LABEL_8;
  if ( a3 != (struct IExtensionList *)1 || !operator==(a1, &PKEY_ItemNameDisplay) )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    ppv = *(void **)(a1 + 20);
    v8 = CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::SortEx__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
           (int)&v10,
           (unsigned int *)a1,
           (int)&ppv);
LABEL_8:
    if ( v8 >= 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
      v8 = SHCoCreateInstance(
             0,
             &CLSID_EnumerableObjectCollection,
             0,
             &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &ppv);
      if ( v8 >= 0 )
      {
        do
        {
          if ( v6 >= v11 )
            break;
          v8 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv + 20))(
                 *(_DWORD *)(*(_DWORD *)ppv + 20),
                 ppv,
                 v10[v6++]);
        }
        while ( v8 >= 0 );
        if ( v8 >= 0 )
          v8 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const struct SORTCOLUMN *))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a4);
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    }
  }
LABEL_15:
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll((void **)&v10);
  return v8;
}
