/*
 * XREFs of ?_InitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDCD3
 * Callers:
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDC57 (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z.c)
 *     ?_ResetNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z @ 0x102FDDDF (-_ResetNotificationPlatform@CNotificationManager@@AAEJPAPAUIWpnPlatform@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall CNotificationManager::_InitializeNotificationPlatform(RTL_SRWLOCK *this, struct IWpnPlatform **a2)
{
  RTL_SRWLOCK *v3; // edi
  int *v4; // ebx
  PVOID Ptr; // esi
  void *Instance; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v12)(PSRWLOCK); // [esp+10h] [ebp-24h] BYREF
  RTL_SRWLOCK *v13; // [esp+14h] [ebp-20h] BYREF
  void (__stdcall *v14)(PSRWLOCK); // [esp+18h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v15; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID v16; // [esp+20h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+24h] [ebp-10h] BYREF
  int v18; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  ppv[0] = 0;
  v3 = this + 21;
  AcquireSRWLockShared(this + 21);
  v4 = (int *)&this[22];
  Ptr = this[22].Ptr;
  if ( Ptr )
  {
    v16 = Ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v16);
    v16 = ppv[0];
    ppv[0] = Ptr;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
  }
  v18 = 0;
  if ( v3 )
  {
    v15 = v3;
    v14 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  v18 = -1;
  if ( ppv[0] )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                       0,
                       4u,
                       &_GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                       ppv);
  v7 = Instance;
  if ( (int)Instance >= 0 )
  {
    AcquireSRWLockExclusive(v3);
    if ( !*v4 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppv);
      *v4 = (int)ppv[0];
    }
    v18 = 1;
    if ( v3 )
    {
      v13 = v3;
      v12 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
    }
    v18 = -1;
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)ppv);
    v7 = 0;
    *a2 = (struct IWpnPlatform *)ppv[0];
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    109,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance,
    v9,
    v10,
    v11);
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v7;
}
