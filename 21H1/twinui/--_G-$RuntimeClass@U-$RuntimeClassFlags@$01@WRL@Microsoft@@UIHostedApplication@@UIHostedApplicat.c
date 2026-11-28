/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x101B7AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  this[7] = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
