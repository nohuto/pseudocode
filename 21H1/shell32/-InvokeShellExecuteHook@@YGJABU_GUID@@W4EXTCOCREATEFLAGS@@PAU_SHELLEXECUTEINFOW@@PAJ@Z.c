/*
 * XREFs of ?InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z @ 0x69A37F05
 * Callers:
 *     ?TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z @ 0x69A38FA0 (-TryShellExecuteHooks@@YGJPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Thunk@CSEIThunkA@@QAEHPBU_SHELLEXECUTEINFOW@@@Z @ 0x69A38B39 (-Thunk@CSEIThunkA@@QAEHPBU_SHELLEXECUTEINFOW@@@Z.c)
 */

HRESULT __thiscall InvokeShellExecuteHook(IID *this, struct _SHELLEXECUTEINFOW *a2, _DWORD *a3)
{
  HRESULT Instance; // ebx
  size_t v6; // [esp-4h] [ebp-7Ch]
  unsigned int v7[15]; // [esp+18h] [ebp-60h] BYREF
  HLOCAL hMem; // [esp+54h] [ebp-24h]
  HLOCAL v9; // [esp+58h] [ebp-20h]
  void *v10; // [esp+60h] [ebp-18h] BYREF
  void *v11[4]; // [esp+64h] [ebp-14h] BYREF
  int v12; // [esp+74h] [ebp-4h]

  v10 = 0;
  *a3 = 1;
  v12 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  Instance = _SHCoCreateInstance(this, 0, 0x401u, 1, 2u, &_GUID_000214fb_0000_0000_c000_000000000046, &v10);
  if ( Instance )
  {
    v11[0] = 0;
    LOBYTE(v12) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
    Instance = _SHCoCreateInstance(this, 0, 0x401u, 1, 2u, &_GUID_000214f5_0000_0000_c000_000000000046, v11);
    if ( Instance >= 0 )
    {
      LODWORD(v6) = 60;
      hMem = 0;
      v9 = 0;
      memset(v7, 0, v6);
      LOBYTE(v12) = 2;
      if ( CSEIThunkA::Thunk((CSEIThunkA *)v7, a2) )
      {
        *a3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v11[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v11[0] + 12),
                v11[0],
                v7);
        a2->hInstApp = (HINSTANCE)v7[8];
        a2->hProcess = (HANDLE)v7[14];
      }
      LOBYTE(v12) = 3;
      LocalFree(hMem);
      LocalFree(v9);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  }
  else
  {
    *a3 = (*(int (__thiscall **)(_DWORD, void *, struct _SHELLEXECUTEINFOW *))(*(_DWORD *)v10 + 12))(
            *(_DWORD *)(*(_DWORD *)v10 + 12),
            v10,
            a2);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return Instance;
}
