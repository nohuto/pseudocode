/*
 * XREFs of sub_1802B7EC8 @ 0x1802B7EC8
 * Callers:
 *     sub_1802B6900 @ 0x1802B6900 (sub_1802B6900.c)
 *     sub_1802B6AF0 @ 0x1802B6AF0 (sub_1802B6AF0.c)
 *     sub_1802B6C40 @ 0x1802B6C40 (sub_1802B6C40.c)
 *     sub_1802B6D20 @ 0x1802B6D20 (sub_1802B6D20.c)
 *     sub_1802B7130 @ 0x1802B7130 (sub_1802B7130.c)
 *     sub_1802B72A0 @ 0x1802B72A0 (sub_1802B72A0.c)
 *     sub_1802B7400 @ 0x1802B7400 (sub_1802B7400.c)
 *     sub_1802B7590 @ 0x1802B7590 (sub_1802B7590.c)
 *     sub_1802B7770 @ 0x1802B7770 (sub_1802B7770.c)
 *     sub_1802B79A0 @ 0x1802B79A0 (sub_1802B79A0.c)
 *     sub_1802B7AA0 @ 0x1802B7AA0 (sub_1802B7AA0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B70A0 @ 0x1802B70A0 (sub_1802B70A0.c)
 */

__int64 __fastcall sub_1802B7EC8(_QWORD *a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  __int64 *v4; // rsi
  HRESULT v9; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, LPITEMIDLIST, _QWORD, __int128 *, __int64 *); // rbx
  LPITEMIDLIST ID; // rax
  __int64 v13; // rdx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = a1 + 10;
  sub_18001757C(a1 + 10);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v10 = a1[6];
    v11 = *(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD, __int128 *, __int64 *))(*(_QWORD *)v10 + 24LL);
    sub_18001757C(v4);
    ID = ILFindLastID(ppidl);
    v9 = v11(v10, ID, a1[12], &xmmword_180616CA0, v4);
    if ( v9 >= 0 )
    {
      v13 = a1[11];
      if ( v13 )
        sub_1802B70A0((__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*v4, v13);
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))*v4)(*v4, a3, a4);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
