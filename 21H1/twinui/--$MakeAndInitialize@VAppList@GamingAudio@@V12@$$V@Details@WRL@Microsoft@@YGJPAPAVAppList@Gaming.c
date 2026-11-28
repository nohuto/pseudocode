/*
 * XREFs of ??$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YGJPAPAVAppList@GamingAudio@@@Z @ 0x10269C0E
 * Callers:
 *     ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276910 (-add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIG.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0AppList@GamingAudio@@QAE@XZ @ 0x1026BA5E (--0AppList@GamingAudio@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@AppList@GamingAudio@@QAEJXZ @ 0x10279E93 (-RuntimeClassInitialize@AppList@GamingAudio@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<GamingAudio::AppList,GamingAudio::AppList,>(
        GamingAudio::AppList **this)
{
  GamingAudio::AppList *v2; // eax
  int v3; // esi
  GamingAudio::AppList *v4; // ebx
  int v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  *this = 0;
  v7 = 0;
  v2 = (GamingAudio::AppList *)operator new(0x60u);
  v6[0] = (int)v2;
  if ( !v2 )
    return -2147024882;
  LOBYTE(v7) = 1;
  v4 = (GamingAudio::AppList *)GamingAudio::AppList::AppList(v2);
  v6[0] = (int)v4;
  v3 = GamingAudio::AppList::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
    *this = v4;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
  return v3;
}
