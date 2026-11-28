/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UAGJV?$function@$$A6G_NPBG@Z@wistd@@PAPAUIExtensionList@@@Z @ 0x103DB4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$function@$$A6G_NPBG@Z@wistd@@QAE@XZ @ 0x100D0869 (--1-$function@$$A6G_NPBG@Z@wistd@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@123@ABU_GUID@@PAPAX@Z @ 0x103D9B0A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6G_NPBG@Z@wistd@@@Details@WRL@Microsoft@@YGJPAPAVCExtensionList@@AAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QAV?$function@$$A6G_NPBG@Z@wistd@@@Z @ 0x103D9E7E (--$MakeAndInitialize@VCExtensionList@@V1@AAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_103DC2C0.c)
 */

void *__stdcall CExtensionList::GetAppIdFilteredExtensionList(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        _DWORD *a20)
{
  _DWORD *v20; // edi
  void *v21; // esi
  int v22; // edx
  volatile signed __int32 *v23; // esi
  volatile signed __int32 *v24; // eax
  unsigned int v26; // [esp+0h] [ebp-10h]
  const char *v27; // [esp+4h] [ebp-Ch]
  int v28; // [esp+8h] [ebp-8h]
  volatile signed __int32 *v29; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v29 = 0;
  v20 = a20;
  *a20 = 0;
  v21 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool __stdcall (unsigned short const *)>>(
                  &v29,
                  a1 + 20,
                  (int)&a2);
  if ( (int)v21 >= 0 )
  {
    v23 = v29 + 9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v29 + 9);
    v21 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
                    a1,
                    &_GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
                    v23);
    if ( (int)v21 >= 0 )
    {
      v21 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
                      (int)v29,
                      &_GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                      v20);
      if ( (int)v21 >= 0 )
        goto LABEL_8;
      v22 = 899;
    }
    else
    {
      v22 = 898;
    }
  }
  else
  {
    v22 = 897;
  }
  wil::details::in1diag3::Return_Hr(
    v22,
    retaddr,
    (wil::details::in1diag3 *)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
    v21,
    v26,
    v27,
    v28);
LABEL_8:
  v24 = v29;
  if ( v29 )
  {
    v29 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v24);
  }
  wistd::function<bool __stdcall (unsigned short const *)>::~function<bool __stdcall (unsigned short const *)>(&a2);
  return v21;
}
