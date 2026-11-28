/*
 * XREFs of sub_1801500D0 @ 0x1801500D0
 * Callers:
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 *     sub_1800855A8 @ 0x1800855A8 (sub_1800855A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18014FD90 @ 0x18014FD90 (sub_18014FD90.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 sub_1801500D0()
{
  int v0; // eax
  unsigned int v1; // edi
  __int64 (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v3)(_QWORD, void *, __int64 *); // rdi
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID); // rdi
  HSTRING_HEADER *v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v17 = 0LL;
  v14 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
  v0 = sub_1800855A8(v14, (__int64 *)&v17);
  v1 = v0;
  if ( v0 < 0 )
    sub_180121B74((int)retaddr, 176, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v0);
  v2 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v16 = 0LL;
    v3 = **v17;
    sub_18001757C(&v16);
    v4 = v3(v2, &unk_180628998, &v16);
    v1 = v4;
    if ( v4 < 0 )
      sub_180121B74((int)retaddr, 180, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v4);
    v5 = v16;
    if ( v16 )
    {
      v15 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 48LL);
      sub_18001757C(&v15);
      v7 = v6(v5, &v15);
      v1 = v7;
      if ( v7 < 0 )
        sub_180121B74((int)retaddr, 184, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v7);
      v8 = v15;
      if ( v15 )
      {
        v9 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v15 + 96LL);
        v10 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805D3020);
        v1 = v9(v8, v10[1].Reserved.Reserved1);
        v12 = v1;
        sub_18014FD90((int *)&v12);
      }
      sub_18001757C(&v15);
    }
    sub_18001757C(&v16);
  }
  sub_18001757C((__int64 *)&v17);
  return v1;
}
