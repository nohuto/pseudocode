/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UAGJXZ @ 0x103A5740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0UISplashScreen@Activation@ApplicationModel@Windows@@@?$CSmuggledObject@VCSplashScreenEvents@@@@QAE@PAVCSplashScreenEvents@@PAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x103A4BE2 (--$-0UISplashScreen@Activation@ApplicationModel@Windows@@@-$CSmuggledObject@VCSplashScreenEvents.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_11e6c978b369cb44707d5550a92f480c___ @ 0x103A5093 (Windows--Internal--ComTaskPool--QueueTask__lambda_11e6c978b369cb44707d5550a92f480c___.c)
 */

int __stdcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  int v1; // esi
  int v2; // ecx
  int v4[2]; // [esp+4h] [ebp-10h] BYREF
  int v5[2]; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 21) )
  {
    *((_BYTE *)this + 21) = 1;
    CSmuggledObject<CSplashScreenEvents>::CSmuggledObject<CSplashScreenEvents>(v4, (int)this - 8, (int)this - 8);
    v5[0] = v4[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v5);
    v5[1] = v4[1];
    v1 = Windows::Internal::ComTaskPool::QueueTask__lambda_11e6c978b369cb44707d5550a92f480c___(v2, v5);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4);
  }
  return v1;
}
