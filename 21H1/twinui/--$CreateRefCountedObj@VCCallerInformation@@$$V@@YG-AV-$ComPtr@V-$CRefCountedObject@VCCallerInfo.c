/*
 * XREFs of ??$CreateRefCountedObj@VCCallerInformation@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x103AEE9D
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?0$$V@?$CRefCountedObject@VCCallerInformation@@@@QAE@XZ @ 0x103AE858 (--$-0$$V@-$CRefCountedObject@VCCallerInformation@@@@QAE@XZ.c)
 */

int *__thiscall CreateRefCountedObj<CCallerInformation,>(int *this)
{
  _BYTE *v2; // eax
  _BYTE *v3; // eax

  v2 = operator new(0x38u);
  if ( v2 )
    v3 = CRefCountedObject<CCallerInformation>::CRefCountedObject<CCallerInformation>(v2);
  else
    v3 = 0;
  *this = (int)v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
