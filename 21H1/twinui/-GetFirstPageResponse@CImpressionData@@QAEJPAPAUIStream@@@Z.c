/*
 * XREFs of ?GetFirstPageResponse@CImpressionData@@QAEJPAPAUIStream@@@Z @ 0x10210C7F
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAUIStream@@@Z @ 0x101F7F60 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UAGJPBGPAUINamedPropertyStore@@PAPAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

int __thiscall CImpressionData::GetFirstPageResponse(CImpressionData *this, struct IStream **a2)
{
  RTL_SRWLOCK *v3; // ebx

  v3 = (RTL_SRWLOCK *)((char *)this + 12);
  *a2 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 65);
  *a2 = (struct IStream *)*((_DWORD *)this + 65);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return 0;
}
