/*
 * XREFs of ?OnStartBinding@CImageDownloadTask@@UAGJKPAUIBinding@@@Z @ 0x10207390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImageDownloadTask::OnStartBinding(CImageDownloadTask *this, unsigned int a2, struct IBinding *a3)
{
  int v3; // ecx
  struct IBinding *v5; // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  if ( *((struct IBinding **)this + 14) != a3 )
  {
    v5 = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v5);
    v3 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 14) = a3;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  if ( this != (CImageDownloadTask *)-48 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
  return 0;
}
