/*
 * XREFs of ?Cancel@CImageDownloadTask@@UAGJXZ @ 0x10206E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

int __stdcall CImageDownloadTask::Cancel(CImageDownloadTask *this)
{
  int v1; // esi
  int v2; // edi
  int v4; // [esp-4h] [ebp-1Ch]
  int v5; // [esp+Ch] [ebp-Ch]
  int v6; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  v1 = 0;
  v7 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v4 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 14) = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v7, v4);
  *((_BYTE *)this + 48) = 1;
  v5 = *((_DWORD *)this + 13);
  if ( v5 )
  {
    v6 = *((_DWORD *)this + 13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
    v1 = v5;
  }
  if ( this != (CImageDownloadTask *)-44 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 11);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 12))(*(_DWORD *)(*(_DWORD *)v1 + 12), v1);
  v2 = v7;
  if ( v7 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 12))(
      *(_DWORD *)(*(_DWORD *)v7 + 12),
      v7,
      *((_DWORD *)this + 7));
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return 0;
}
