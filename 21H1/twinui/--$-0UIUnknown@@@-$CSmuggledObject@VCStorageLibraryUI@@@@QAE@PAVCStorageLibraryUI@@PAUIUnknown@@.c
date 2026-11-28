/*
 * XREFs of ??$?0UIUnknown@@@?$CSmuggledObject@VCStorageLibraryUI@@@@QAE@PAVCStorageLibraryUI@@PAUIUnknown@@@Z @ 0x103AE881
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x103B2B50 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU-$IAsyn.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall CSmuggledObject<CStorageLibraryUI>::CSmuggledObject<CStorageLibraryUI>(int *this, int a2, int a3)
{
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 2;
  v5 = a3;
  *this = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this);
  Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
    this,
    (int)&_GUID_00000000_0000_0000_c000_000000000046,
    &v5,
    &v6);
  this[1] = 0;
  if ( *this )
    this[1] = a2;
  return this;
}
