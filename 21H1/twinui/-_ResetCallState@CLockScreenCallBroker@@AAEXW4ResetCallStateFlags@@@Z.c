/*
 * XREFs of ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x102C7630 (-ApplicationChanged@CLockScreenCallBroker@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUH.c)
 *     ?OnUnlocking@CLockScreenCallBroker@@UAGJPBG0@Z @ 0x102C7930 (-OnUnlocking@CLockScreenCallBroker@@UAGJPBG0@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UAGJABU_GUID@@@Z @ 0x102C7A60 (-ResetCallState@CLockScreenCallBroker@@UAGJABU_GUID@@@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z @ 0x102C7B40 (-StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z.c)
 *     ?v_WndProc@CLockScreenCallBroker@@EAEJPAUHWND__@@IIJ@Z @ 0x102C80E0 (-v_WndProc@CLockScreenCallBroker@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeCloseHandle@@YGHPAPAX@Z @ 0x102B11FF (-SafeCloseHandle@@YGHPAPAX@Z.c)
 *     ?_DisposeCallUI@CLockScreenCallBroker@@AAEX_N@Z @ 0x102C7C69 (-_DisposeCallUI@CLockScreenCallBroker@@AAEX_N@Z.c)
 */

void __thiscall CLockScreenCallBroker::_ResetCallState(int this, char a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  int v7; // esi
  int v8; // edi
  bool v9; // zf
  UINT_PTR v10; // [esp-4h] [ebp-10h]
  UINT_PTR v11; // [esp-4h] [ebp-10h]

  LODWORD(v10) = 1;
  KillTimer(*(HWND *)(this + 48), v10);
  LODWORD(v11) = 2;
  KillTimer(*(HWND *)(this + 48), v11);
  v3 = *(_DWORD *)(this + 140);
  *(GUID *)(this + 76) = GUID_NULL;
  *(_DWORD *)(this + 104) = 0;
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(this + 156) + 16))(
      *(_DWORD *)(**(_DWORD **)(this + 156) + 16),
      *(_DWORD *)(this + 156),
      v3);
    *(_DWORD *)(this + 140) = 0;
  }
  if ( *(_DWORD *)(this + 144) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(this + 160) + 40))(
      *(_DWORD *)(**(_DWORD **)(this + 160) + 40),
      *(_DWORD *)(this + 160),
      *(_DWORD *)(this + 144));
    *(_DWORD *)(this + 144) = 0;
  }
  if ( *(_DWORD *)(this + 148) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(this + 172) + 16))(
      *(_DWORD *)(**(_DWORD **)(this + 172) + 16),
      *(_DWORD *)(this + 172),
      *(_DWORD *)(this + 148));
    *(_DWORD *)(this + 148) = 0;
  }
  if ( *(_DWORD *)(this + 152) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(this + 184) + 24))(
      *(_DWORD *)(**(_DWORD **)(this + 184) + 24),
      *(_DWORD *)(this + 184),
      *(_DWORD *)(this + 152));
    *(_DWORD *)(this + 152) = 0;
  }
  v4 = *(_DWORD *)(this + 192);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v4 + 148))(*(_DWORD *)(*(_DWORD *)v4 + 148), v4, 1);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 192));
  }
  v5 = *(_DWORD *)(this + 204);
  if ( v5 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 12))(*(_DWORD *)(*(_DWORD *)v5 + 12), v5, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 204));
  }
  v6 = *(_DWORD *)(this + 100);
  if ( v6 )
  {
    _InterlockedExchange((volatile __int32 *)(v6 + 8), 1);
    UnmapViewOfFile(*(LPCVOID *)(this + 100));
    *(_DWORD *)(this + 100) = 0;
  }
  if ( *(_DWORD *)(this + 96) )
    SafeCloseHandle((void **)(this + 96));
  if ( *(_DWORD *)(this + 92) )
  {
    SetEvent(*(HANDLE *)(this + 92));
    SafeCloseHandle((void **)(this + 92));
  }
  v7 = this + 56;
  v8 = 2;
  do
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v7 - 4));
    v9 = *(_DWORD *)v7 == 0;
    *(_BYTE *)(v7 + 4) = 0;
    if ( !v9 )
    {
      DwmUnregisterThumbnail(*(HTHUMBNAIL *)v7);
      *(_DWORD *)v7 = 0;
    }
    v7 += 12;
    --v8;
  }
  while ( v8 );
  *(_DWORD *)(this + 124) = 0;
  *(_DWORD *)(this + 128) = 1;
  CLockScreenCallBroker::_DisposeCallUI((CLockScreenCallBroker *)this, (a2 & 2) != 0);
}
