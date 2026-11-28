/*
 * XREFs of ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AAEJPAUHWND__@@@Z @ 0x103207C6
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@@Z @ 0x10321760 (-SetHostedWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(ComponentUIHostedAppFrame *this, HWND hWnd)
{
  _DWORD *v3; // esi
  void *Instance; // eax
  void *v6; // edi
  void *v7; // eax
  void *v8; // esi
  void *v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  const char *v11; // [esp+8h] [ebp-8h]
  DWORD dwProcessId; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( !*((_DWORD *)this + 20) )
    return 0;
  v3 = (_DWORD *)((char *)this + 88);
  if ( *((_DWORD *)this + 22) )
    return 0;
  if ( !GetWindowThreadProcessId(hWnd, &dwProcessId) )
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
                     v9,
                     (unsigned int)v10,
                     v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  Instance = (void *)CoCreateInstance(
                       &CLSID_OSTaskCompletion,
                       0,
                       1u,
                       &_GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                       (LPVOID *)this + 22);
  v6 = Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      471,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      Instance,
      (unsigned int)v9,
      v10,
      (int)v11);
    return v6;
  }
  v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, DWORD, _DWORD))(*(_DWORD *)*v3 + 12))(
                 *(_DWORD *)(*(_DWORD *)*v3 + 12),
                 *v3,
                 dwProcessId,
                 *((_DWORD *)this + 20));
  v8 = v7;
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    472,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v7,
    (unsigned int)v9,
    v10,
    (int)v11);
  return v8;
}
