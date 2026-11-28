/*
 * XREFs of ?GetFilteredAndSortedExtensionList@CExtensionList@@UAGJPAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@PAPAUIExtensionList@@@Z @ 0x103DB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@123@ABU_GUID@@PAPAX@Z @ 0x103D9B0A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@.c)
 *     ??$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCExtensionList@@@12@XZ @ 0x103D9D92 (--$Make@VCExtensionList@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCExtensionList@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103DC2C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_103DC2C0.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PAUICondition@@PAUSORTCOLUMN@@IIPAUIObjectArray@@@Z @ 0x103DD16F (-_InitializeWithFilterAndSortOptions@CExtensionList@@AAEJAAV-$CCoSimpleArray@V-$ComPtr@UIExtensi.c)
 */

int __thiscall CExtensionList::GetFilteredAndSortedExtensionList(
        void *ecx0,
        CExtensionList *this,
        struct ICondition *a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int a6,
        struct IObjectArray *a7,
        struct IExtensionList **a8)
{
  int v8; // ecx
  CExtensionList *v9; // esi
  int v10; // edi
  CExtensionList *v12; // [esp+1Ch] [ebp-18h] BYREF
  _BYTE v13[16]; // [esp+20h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_GetFilteredAndSortedExtensionList_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  *a8 = 0;
  Microsoft::WRL::Details::Make<CExtensionList,>(&v12);
  v9 = v12;
  if ( v12 )
  {
    v10 = CExtensionList::_InitializeWithFilterAndSortOptions((char *)this + 20, a3, a4, a5, a6, a7);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v9 + 9);
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
              (int)this,
              &_GUID_582cf6d4_faf0_48a9_9bce_56211d58880a,
              (_DWORD *)v9 + 9);
      if ( v10 >= 0 )
        v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>>(
                (int)v9,
                &_GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                a8);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_GetFilteredAndSortedExtensionList_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionList,IExtensionListInternal,IObjectArray>::Release(v9);
  return v10;
}
