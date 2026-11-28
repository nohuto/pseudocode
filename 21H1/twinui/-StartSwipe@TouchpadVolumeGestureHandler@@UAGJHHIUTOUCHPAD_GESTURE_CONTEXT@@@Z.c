/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UAGJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x103B81D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@ABEJPAPAUIAudioEndpointVolume@@@Z @ 0x103B8034 (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@ABEJPAPAUIAudioEndpointVolume@@@Z.c)
 */

void *__stdcall TouchpadVolumeGestureHandler::StartSwipe(int a1, int a2, int a3, int a4, int a5, int a6)
{
  char v6; // bl
  bool v7; // cl
  int (__thiscall *v8)(_DWORD, _DWORD, int, int *); // ecx
  void *AudioEndpoint; // esi
  int v10; // edx
  int v12; // esi
  int *v13; // esi
  TouchpadVolumeGestureHandler *v14; // ecx
  unsigned int v15; // [esp+0h] [ebp-14h]
  const char *v16; // [esp+4h] [ebp-10h]
  int v17; // [esp+8h] [ebp-Ch]
  int v18; // [esp+Ch] [ebp-8h] BYREF
  int v19; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v6 = 1;
  v7 = a6 == 1 || a6 == 3;
  *(_BYTE *)(a1 + 36) = v7;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, int *))(**(_DWORD **)(a1 + 20) + 12);
  AudioEndpoint = (void *)v8(v8, *(_DWORD *)(a1 + 20), a5, &v19);
  if ( (int)AudioEndpoint < 0 )
  {
    v10 = 157;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      AudioEndpoint,
      v15,
      v16,
      v17);
    return AudioEndpoint;
  }
  if ( v19 == 3 )
  {
    v12 = a1;
    *(_BYTE *)(a1 + 44) = 0;
  }
  else if ( v19 == 0xFFFF )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int *))(**(_DWORD **)(a1 + 20) + 24))(
      *(_DWORD *)(**(_DWORD **)(a1 + 20) + 24),
      *(_DWORD *)(a1 + 20),
      a5,
      a6,
      &v18);
    if ( (v18 != 16 || a6 != 4 && a6 != 1) && (v18 != 17 || a6 != 2 && a6 != 3) )
      v6 = 0;
    v12 = a1;
    *(_BYTE *)(a1 + 44) = v6;
  }
  else
  {
    v12 = a1;
  }
  v13 = (int *)(v12 + 16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(v14, (struct IAudioEndpointVolume **)v13);
  if ( (int)AudioEndpoint < 0 )
  {
    v10 = 176;
    goto LABEL_7;
  }
  return 0;
}
