/*
 * XREFs of ?_UnRegisterForHookService@ModalWindowExperienceManager@@AAEXXZ @ 0x102D6028
 * Callers:
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UAGJIJ@Z @ 0x102CE800 (-OnShellHookMessage@ModalWindowExperienceManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB372 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

void __thiscall ModalWindowExperienceManager::_UnRegisterForHookService(ModalWindowExperienceManager *this)
{
  void (__stdcall *v2)(LPCRITICAL_SECTION); // edi
  int v3; // ebx
  void (__stdcall *v4)(LPCRITICAL_SECTION); // [esp+10h] [ebp-18h] BYREF
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+14h] [ebp-14h] BYREF
  int v6[3]; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v6[0] = 0;
  v7 = 1;
  v2 = (void (__stdcall *)(LPCRITICAL_SECTION))((char *)this + 184);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  v4 = v2;
  v3 = *((_DWORD *)this + 38);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(v6, (int *)this + 45);
  *((_DWORD *)this + 38) = 0;
  LOBYTE(v7) = 0;
  if ( v2 )
  {
    v5 = v2;
    v4 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  if ( v6[0] && v3 )
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6[0] + 16))(*(_DWORD *)(*(_DWORD *)v6[0] + 16), v6[0], v3);
  v7 = -1;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(v6);
}
