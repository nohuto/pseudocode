/*
 * XREFs of sub_18030D860 @ 0x18030D860
 * Callers:
 *     sub_18030D700 @ 0x18030D700 (sub_18030D700.c)
 *     sub_18030D7B0 @ 0x18030D7B0 (sub_18030D7B0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030CA2C @ 0x18030CA2C (sub_18030CA2C.c)
 *     sub_18030DD7C @ 0x18030DD7C (sub_18030DD7C.c)
 *     sub_18030FD68 @ 0x18030FD68 (sub_18030FD68.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030D860(__int64 a1, IUnknown *a2, unsigned int a3, signed int a4, signed int a5)
{
  WPARAM v6; // r12
  _QWORD *v9; // rsi
  int v10; // ebx
  int v11; // r8d
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  LPARAM lParam; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF

  v6 = a3;
  v9 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) || (v10 = sub_18030DD7C(*(_QWORD *)(a1 - 8), a1 + 32), v10 >= 0) )
    v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, _QWORD))(*(_QWORD *)*v9 + 32LL))(
            *v9,
            &unk_18065B728,
            -1LL,
            0LL);
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v13 = a5;
    if ( a4 > a5 )
      v13 = a4;
    v14 = sub_18030FD68((_DWORD)a2, v13, v11, v12, (__int64)&v18);
    v10 = v14;
    if ( v14 < 0 )
    {
      if ( v14 == -2147483638 )
      {
        v10 = SHGetIDListFromObject(a2, &ppidl);
        if ( v10 >= 0 )
        {
          lParam = 0LL;
          v10 = sub_18030CA2C(
                  (char *)ppidl,
                  __SPAIR64__(a5, a4),
                  *(_QWORD *)(a1 + 16),
                  *(_DWORD *)(a1 + 24),
                  v6,
                  &lParam);
          if ( v10 >= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, LPARAM, void *, __int64, int))(**(_QWORD **)(a1 + 32) + 24LL))(
                    *(_QWORD *)(a1 + 32),
                    lParam,
                    &unk_18065B728,
                    -1LL,
                    0x10000000);
          CoTaskMemFree(ppidl);
          sub_1800056F0(&lParam);
        }
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, LPARAM *))(*(_QWORD *)v18 + 56LL))(v18, &lParam);
      if ( v10 >= 0 && !PostMessageW(*(HWND *)(a1 + 16), *(_DWORD *)(a1 + 24), v6, lParam) )
        DeleteObject((HGDIOBJ)lParam);
    }
    sub_1800056F0(&v18);
  }
  return (unsigned int)v10;
}
