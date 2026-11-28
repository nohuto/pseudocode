/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PAUIShellItem@@@Z @ 0x103E205E
 * Callers:
 *     ?_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z @ 0x103E26E6 (-_AsyncPopulateListIcon@CShellItemThumbnailElement@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$CreateRefCountedObj@V?$CMarshalInterfaceOnce@UIShellItem@@@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@XZ @ 0x103E20B0 (--$CreateRefCountedObj@V-$CMarshalInterfaceOnce@UIShellItem@@@@$$V@@YG-AV-$ComPtr@V-$CRefCounted.c)
 */

int *__fastcall CreateMarshaledInterface<IShellItem>(int *a1, int a2)
{
  int v4; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF
  int v7; // [esp+10h] [ebp-4h] BYREF

  CreateRefCountedObj<CMarshalInterfaceOnce<IShellItem>,>();
  v4 = *a1;
  if ( *a1 )
  {
    v7 = 1;
    v6 = a2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(v4 + 4));
    if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)(v4 + 4),
           (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6,
           &v7) < 0 )
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a1);
  }
  return a1;
}
