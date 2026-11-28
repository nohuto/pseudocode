/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x1800450C0
 * Callers:
 *     SHELL32_893 @ 0x1800B3100 (SHELL32_893.c)
 *     sub_18010441C @ 0x18010441C (sub_18010441C.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  int v6; // ebx
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &stru_18061A190, 0LL, &stru_18061A1A0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v8 + 24LL))(v8, hwnd);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))v8)(v8, riid, ppv);
  }
  if ( v8 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return v6;
}
