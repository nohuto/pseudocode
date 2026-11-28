/*
 * XREFs of _SHGetPropertyStoreForWindow@12 @ 0x698FC9D0
 * Callers:
 *     _SetWindowRelaunchProperties@24 @ 0x698FC5D0 (_SetWindowRelaunchProperties@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetWindow@CWindowPropStore@@UAGJPAUHWND__@@@Z @ 0x698FCA80 (-SetWindow@CWindowPropStore@@UAGJPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  int Instance; // edi
  int (__stdcall *v4)(CWindowPropStore *__hidden, HWND); // esi
  int v5; // eax
  CWindowPropStore *v7[5]; // [esp+18h] [ebp-14h] BYREF

  v7[0] = 0;
  Instance = SHCoCreateInstance(0, &CLSID_WindowPropStore, 0, &_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, (void **)v7);
  if ( Instance >= 0 )
  {
    v4 = *(int (__stdcall **)(CWindowPropStore *__hidden, HWND))(*(_DWORD *)v7[0] + 12);
    v5 = v4 == CWindowPropStore::SetWindow
       ? CWindowPropStore::SetWindow(v7[0], hwnd)
       : ((int (__thiscall *)(_DWORD, CWindowPropStore *, HWND))v4)(*(_DWORD *)(*(_DWORD *)v7[0] + 12), v7[0], hwnd);
    Instance = v5;
    if ( v5 >= 0 )
      Instance = (**(int (__thiscall ***)(_DWORD, CWindowPropStore *, const IID *const, void **))v7[0])(
                   **(_DWORD **)v7[0],
                   v7[0],
                   riid,
                   ppv);
  }
  v7[4] = 0;
  if ( v7[0] )
    (*(void (__thiscall **)(_DWORD, CWindowPropStore *))(*(_DWORD *)v7[0] + 8))(
      *(_DWORD *)(*(_DWORD *)v7[0] + 8),
      v7[0]);
  return Instance;
}
