/*
 * XREFs of ?GetParsingErrors@CImpressionData@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10210D35
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z @ 0x101FD900 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UAGJPBG0JPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __thiscall CImpressionData::GetParsingErrors(CImpressionData *this, struct Windows::Data::Json::IJsonArray **a2)
{
  RTL_SRWLOCK *v3; // edi

  *a2 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 12);
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  if ( *((_DWORD *)this + 50) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 50);
    *a2 = (struct Windows::Data::Json::IJsonArray *)*((_DWORD *)this + 50);
  }
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0;
}
