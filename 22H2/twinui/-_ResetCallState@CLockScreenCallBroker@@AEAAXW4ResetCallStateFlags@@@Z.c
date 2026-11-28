/*
 * XREFs of ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802ACE74
 * Callers:
 *     ?ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1802AC570 (-ApplicationChanged@CLockScreenCallBroker@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802AC8A0 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 *     ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802AC9D0 (-ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802ACB40 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802AD240 (-v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x180292858 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenCallBroker::_ResetCallState(__int64 a1, char a2)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rdi
  void *v11; // rcx

  KillTimer(*(HWND *)(a1 + 88), 1uLL);
  KillTimer(*(HWND *)(a1 + 88), 2uLL);
  *(_QWORD *)(a1 + 184) = 0LL;
  v4 = *(_DWORD *)(a1 + 228);
  *(GUID *)(a1 + 144) = GUID_NULL;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 248) + 32LL))(*(_QWORD *)(a1 + 248));
    *(_DWORD *)(a1 + 228) = 0;
  }
  if ( *(_DWORD *)(a1 + 232) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 256) + 80LL))(*(_QWORD *)(a1 + 256));
    *(_DWORD *)(a1 + 232) = 0;
  }
  if ( *(_DWORD *)(a1 + 236) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 32LL))(*(_QWORD *)(a1 + 280));
    *(_DWORD *)(a1 + 236) = 0;
  }
  if ( *(_DWORD *)(a1 + 240) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 48LL))(*(_QWORD *)(a1 + 304));
    *(_DWORD *)(a1 + 240) = 0;
  }
  v5 = *(_QWORD *)(a1 + 320);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 296LL))(v5, 1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 320));
  }
  v6 = *(_QWORD *)(a1 + 344);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 344));
  }
  v7 = *(_QWORD *)(a1 + 176);
  if ( v7 )
  {
    _InterlockedExchange((volatile __int32 *)(v7 + 16), 1);
    UnmapViewOfFile(*(LPCVOID *)(a1 + 176));
    *(_QWORD *)(a1 + 176) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 168) )
    SafeCloseHandle((void **)(a1 + 168));
  v8 = *(void **)(a1 + 160);
  if ( v8 )
  {
    SetEvent(v8);
    SafeCloseHandle((void **)(a1 + 160));
  }
  v9 = 0;
  v10 = a1 + 104;
  do
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24 * ((int)v9 + 4LL)));
    v11 = *(void **)v10;
    *(_BYTE *)(v10 + 8) = 0;
    if ( v11 )
    {
      DwmUnregisterThumbnail(v11);
      *(_QWORD *)v10 = 0LL;
    }
    ++v9;
    v10 += 24LL;
  }
  while ( v9 < 2 );
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 212) = 1;
  CLockScreenCallBroker::_DisposeCallUI((CLockScreenCallBroker *)a1, (a2 & 2) != 0);
}
