/*
 * XREFs of sub_1802C5E00 @ 0x1802C5E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD148 @ 0x1801DD148 (sub_1801DD148.c)
 *     sub_180249F68 @ 0x180249F68 (sub_180249F68.c)
 *     sub_1802BE1A0 @ 0x1802BE1A0 (sub_1802BE1A0.c)
 *     sub_1802BFFE0 @ 0x1802BFFE0 (sub_1802BFFE0.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C5E00(__int64 a1, HSTRING a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  HSTRING *v8; // rax
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0;
  if ( !a2 )
    goto LABEL_11;
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)a2 + 136LL))(a2, &string);
  if ( v4 >= 0 )
  {
    v4 = sub_1802BFFE0(&string, (PCWSTR *)&v10);
    if ( v4 >= 0
      && !sub_1802C5960(v5, (const WCHAR *)v10, L"http")
      && !sub_1802C5960(v6, (const WCHAR *)v10, L"https")
      && !sub_1802C5960(v7, (const WCHAR *)v10, L"ms-windows-store") )
    {
      v4 = -2147024809;
      v8 = sub_1802BE1A0(&v11);
      RoOriginateError(2147942487LL, *v8);
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( v4 >= 0 )
  {
LABEL_11:
    sub_180249F68((RTL_SRWLOCK *)(a1 + 208), &v10);
    if ( *(HSTRING *)(a1 + 256) != a2 )
    {
      string = a2;
      sub_18001C714((__int64 *)&string);
      string = *(HSTRING *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = a2;
      sub_18001757C((__int64 *)&string);
    }
    sub_1801DD148(&v10);
  }
  return (unsigned int)v4;
}
