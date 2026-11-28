/*
 * XREFs of ?GetStreamedFileCallback@CUpdateFilesResult@@UAGJPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __stdcall CUpdateFilesResult::GetStreamedFileCallback(
        CUpdateFilesResult *this,
        struct IStreamedFileDataRequestedCallback **a2)
{
  int v2; // esi

  v2 = 0;
  *a2 = 0;
  if ( !*((_DWORD *)this + 5) )
    return -2147467259;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 5);
  *a2 = (struct IStreamedFileDataRequestedCallback *)*((_DWORD *)this + 5);
  return v2;
}
