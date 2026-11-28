/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103DBB7B
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6G_NPBG@Z@wistd@@@Details@WRL@Microsoft@@YGJPAPAVCExtensionList@@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103D9E7E (--$MakeAndInitialize@VCExtensionList@@V1@AAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@PAI@Z @ 0x101A3861 (--$_Add@$$QAV-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@.c)
 *     ?GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z @ 0x103DB562 (-GetAppIdForExtensionListItem@@YGJPAUIExtensionListItem@@PAPAG@Z.c)
 */

void *__thiscall CExtensionList::InitializeWithAppIdFilter(_DWORD *this, int a2, int a3)
{
  int *v3; // edi
  int v4; // eax
  int v5; // ecx
  void *AppIdForExtensionListItem; // esi
  int v7; // ebx
  int v8; // ecx
  int v10; // edx
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  unsigned __int16 *v14; // [esp+Ch] [ebp-1Ch] BYREF
  int v15; // [esp+10h] [ebp-18h]
  int v16; // [esp+14h] [ebp-14h]
  int *v17; // [esp+18h] [ebp-10h]
  _DWORD *v18; // [esp+1Ch] [ebp-Ch]
  unsigned __int16 *v19; // [esp+20h] [ebp-8h] BYREF
  int v20; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v3 = *(int **)a2;
  v4 = *(_DWORD *)(a2 + 4);
  v18 = this;
  v17 = &v3[v4];
  if ( v3 == v17 )
    return 0;
  while ( 1 )
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    v5 = *v3;
    v15 = -1;
    v16 = -1;
    AppIdForExtensionListItem = (void *)GetAppIdForExtensionListItem(v5, &v14);
    if ( (int)AppIdForExtensionListItem < 0 )
      break;
    v19 = v14;
    v7 = *(_DWORD *)(a3 + 64);
    if ( !v7 )
      __fastfail(7u);
    if ( (*(unsigned __int8 (__thiscall **)(int, unsigned __int16 **))(*(_DWORD *)v7 + 16))(v7, &v19) )
    {
      v20 = *v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v20);
      AppIdForExtensionListItem = (void *)CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiInput> &&>(
                                            v18 + 5,
                                            &v20,
                                            v8);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      if ( (int)AppIdForExtensionListItem < 0 )
      {
        v10 = 1315;
        goto LABEL_11;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
    if ( ++v3 == v17 )
      return 0;
  }
  v10 = 1312;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    v10,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    AppIdForExtensionListItem,
    v11,
    v12,
    v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return AppIdForExtensionListItem;
}
