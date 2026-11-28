/*
 * XREFs of sub_180587AE0 @ 0x180587AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180379154 @ 0x180379154 (sub_180379154.c)
 */

__int64 __fastcall sub_180587AE0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.UI.Popups.UICommand", 0x1Cu, 0x1Bu);
  v4 = sub_180379154(v11, &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    v9 = *(const WCHAR **)(a1 + 96);
    v6 = sub_18004FAD4(&hstringHeader, &v9);
    v4 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v5 + 56LL))(v5, v6[1].Reserved.Reserved1);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, a1 - 40);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, __int64 *, _QWORD *))v8)(v8, &qword_180627E28, a2);
    }
  }
  sub_18001757C(&v8);
  return (unsigned int)v4;
}
