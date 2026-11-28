/*
 * XREFs of ?Invoke@TouchpadVolumeAction@@UAGJXZ @ 0x103B8C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAudioEndpoint@TouchpadVolumeAction@@AAEJPAPAUIAudioEndpointVolume@@@Z @ 0x103B8B3C (-GetAudioEndpoint@TouchpadVolumeAction@@AAEJPAPAUIAudioEndpointVolume@@@Z.c)
 */

void *__stdcall TouchpadVolumeAction::Invoke(TouchpadVolumeAction *this)
{
  TouchpadVolumeAction *v1; // ecx
  void *AudioEndpoint; // eax
  void *v3; // edi
  struct IAudioEndpointVolume *v4; // esi
  void *v5; // eax
  void *v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  struct IAudioEndpointVolume *v13[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v13[0] = 0;
  v13[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  AudioEndpoint = TouchpadVolumeAction::GetAudioEndpoint(v1, v13);
  v3 = AudioEndpoint;
  if ( (int)AudioEndpoint >= 0 )
  {
    if ( *((_DWORD *)this + 3) == 1 )
    {
      v4 = v13[0];
      v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IAudioEndpointVolume *, BOOL *), struct IAudioEndpointVolume *, int *))v13[0]->lpVtbl->GetMute)(
                     v13[0]->lpVtbl->GetMute,
                     v13[0],
                     &v12);
      v3 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          47,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
          v5,
          v9,
          v10,
          v11);
        goto LABEL_12;
      }
      v6 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IAudioEndpointVolume *, BOOL, LPCGUID), struct IAudioEndpointVolume *, bool, _DWORD))v4->lpVtbl->SetMute)(
                     v4->lpVtbl->SetMute,
                     v4,
                     v12 == 0,
                     0);
      v3 = v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          48,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
          v6,
          v9,
          v10,
          v11);
        goto LABEL_12;
      }
      v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 4) + 12))(
                     *(_DWORD *)(**((_DWORD **)this + 4) + 12),
                     *((_DWORD *)this + 4),
                     0,
                     8);
      v3 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          49,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
          v7,
          v9,
          v10,
          v11);
        goto LABEL_12;
      }
    }
    v3 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    40,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumeaction.cpp",
    AudioEndpoint,
    v9,
    v10,
    v11);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v13);
  return v3;
}
