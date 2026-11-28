/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCPlayToReceiverManager@@@WRL@Microsoft@@IBEXXZ @ 0x101160B1
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101160E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PAUISt.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CPlayToReceiverManager>::InternalAddRef(int *this)
{
  int v1; // ecx
  void (__thiscall *v2)(_DWORD, int); // esi

  v1 = *this;
  if ( v1 )
  {
    v2 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 4);
    if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::AddRef(v1);
    else
      v2(*(_DWORD *)(*(_DWORD *)v1 + 4), v1);
  }
}
