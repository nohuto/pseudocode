/*
 * XREFs of sub_180447110 @ 0x180447110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall sub_180447110(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  LONG WindowLongW; // eax
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF

  phwnd = 0LL;
  v2 = (__int64 *)(a1 + 320);
  if ( SHCoCreateInstance_0(0LL, &stru_1806258A0, 0LL, &stru_180639488, (void **)(a1 + 320)) >= 0 )
  {
    v4 = *v2;
    v8[0] = 8;
    v9 = 0LL;
    v8[1] = 17825857;
    if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, _DWORD *))(*(_QWORD *)v4 + 24LL))(v4, a2, &v9, v8) < 0
      || (IUnknown_GetWindow((IUnknown *)*v2, &phwnd), !phwnd)
      || (WindowLongW = GetWindowLongW(phwnd, -20), SetWindowLongW(phwnd, -20, WindowLongW & 0xFFFEFFFF), !phwnd) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
      sub_180034C40(v2);
    }
  }
  return phwnd;
}
