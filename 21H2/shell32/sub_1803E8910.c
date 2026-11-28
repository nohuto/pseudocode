/*
 * XREFs of sub_1803E8910 @ 0x1803E8910
 * Callers:
 *     sub_1803E8440 @ 0x1803E8440 (sub_1803E8440.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_1803E8910(__int64 a1, const WCHAR *a2)
{
  bool v3; // si
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, HKEY *, LPCWCH *); // rdi
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16);
  if ( v4 )
  {
    v10 = 0LL;
    v5 = **v4;
    sub_18001757C(&v10);
    if ( v5(v4, &unk_18061A5B8, &v10) >= 0 )
    {
      hKey = 0LL;
      lpString2 = 0LL;
      v6 = v10;
      v7 = *(int (__fastcall **)(__int64, HKEY *, LPCWCH *))(*(_QWORD *)v10 + 32LL);
      sub_1800AF488((void **)&lpString2, 0LL);
      sub_180088C28(&hKey, 0LL);
      if ( v7(v6, &hKey, &lpString2) >= 0 )
        v3 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( hKey )
        RegCloseKey(hKey);
    }
    sub_18001757C(&v10);
  }
  return v3;
}
