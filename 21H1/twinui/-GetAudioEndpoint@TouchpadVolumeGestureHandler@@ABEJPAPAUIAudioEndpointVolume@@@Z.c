/*
 * XREFs of ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@ABEJPAPAUIAudioEndpointVolume@@@Z @ 0x103B8034
 * Callers:
 *     ?StartSwipe@TouchpadVolumeGestureHandler@@UAGJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x103B81D0 (-StartSwipe@TouchpadVolumeGestureHandler@@UAGJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall TouchpadVolumeGestureHandler::GetAudioEndpoint(
        TouchpadVolumeGestureHandler *this,
        struct IAudioEndpointVolume **a2)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // edi
  void *v5; // eax
  int v6; // edi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h] BYREF
  int v14[3]; // [esp+18h] [ebp-10h] BYREF
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  ppv = 0;
  *a2 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0,
                 1u,
                 &_GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, int *))(*(_DWORD *)v4 + 16))(
                   *(_DWORD *)(*(_DWORD *)v4 + 16),
                   v4,
                   0,
                   1,
                   &v13);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      v14[0] = 0;
      LOBYTE(v15) = 2;
      v6 = v13;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, int *))(*(_DWORD *)v6 + 12))(
                     *(_DWORD *)(*(_DWORD *)v6 + 12),
                     v6,
                     &_GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
                     23,
                     0,
                     v14);
      v3 = v7;
      if ( (int)v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v14);
        v3 = 0;
        *a2 = (struct IAudioEndpointVolume *)v14[0];
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          145,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
          v7,
          v9,
          v10,
          v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        142,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        v5,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      139,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v2,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
