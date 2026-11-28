/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x100F7BAC
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x100F7C50 (-GetWeakReference@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IItera.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PAUIWeakReference@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QAPAUIWeakReference@@@Z @ 0x100F7D17 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PAUIWeakReference@@@Details@WRL@Microsof.c)
 */

void __thiscall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // eax
  void (__thiscall *v3)(_DWORD, char *, int *); // esi
  PVOID v4; // esi
  PTP_WAIT ThreadpoolWait; // eax
  PVOID v6; // eax
  char *v7; // [esp-Ch] [ebp-20h]
  PVOID pv; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, (PHKEY)this + 6) )
  {
    EventW = CreateEventW(0, 1, 0, 0);
    *((_DWORD *)this + 7) = EventW;
    if ( EventW )
    {
      v10 = 0;
      v3 = *(void (__thiscall **)(_DWORD, char *, int *))(*((_DWORD *)this + 1) + 12);
      v7 = (char *)this + 4;
      if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::GetWeakReference )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::GetWeakReference(
          v7,
          &v10);
      else
        v3(v3, v7, &v10);
      v9 = v10;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&pv, &v9);
      v4 = pv;
      if ( pv )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           pv,
                           0);
        *((_DWORD *)this + 8) = ThreadpoolWait;
        v6 = ThreadpoolWait == 0 ? v4 : 0;
        if ( v6 )
          (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
    }
  }
}
