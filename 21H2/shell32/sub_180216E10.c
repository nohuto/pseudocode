/*
 * XREFs of sub_180216E10 @ 0x180216E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18004FAD4 @ 0x18004FAD4 (sub_18004FAD4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180205A14 @ 0x180205A14 (sub_180205A14.c)
 *     sub_180205B68 @ 0x180205B68 (sub_180205B68.c)
 */

__int64 __fastcall sub_180216E10(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD))
{
  __int64 (__fastcall *v4)(_QWORD, void *, _QWORD); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HSTRING_HEADER *v8; // rax
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, __int64 *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64)); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64); // [rsp+68h] [rbp+17h] BYREF
  __int64 v14; // [rsp+70h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( *(_BYTE *)(a1 + 108) )
  {
    v13 = 0LL;
    v4 = **a2;
    sub_18001757C((__int64 *)&v13);
    v5 = v4(a2, &unk_180619F60, &v13);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 295;
LABEL_6:
      sub_1800D1940((int)retaddr, v7, (int)"onecoreuap\\internal\\shell\\inc\\private\\ShouldSwitchToDesktop.h", v5);
      sub_18001757C((__int64 *)&v13);
      return v6;
    }
    v8 = sub_18004FAD4(&hstringHeader, (const WCHAR **)off_1805F6F60);
    v5 = sub_180205A14(&v13, (__int64)v8[1].Reserved.Reserved1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 296;
      goto LABEL_6;
    }
    sub_18001757C((__int64 *)&v13);
  }
  sub_180205B68(a1 - 96, &v14);
  v10 = v14;
  if ( v14 )
  {
    v13 = 0LL;
    v11 = *(int (__fastcall **)(__int64, __int64 *, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v14 + 24LL);
    sub_18001757C((__int64 *)&v13);
    if ( v11(v10, &qword_180650778, &stru_180632958, &v13) >= 0 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64), __int64 (__fastcall ***)(_QWORD, void *, _QWORD)))(*v13)[3])(
        v13,
        a2);
    sub_18001757C((__int64 *)&v13);
  }
  sub_18001757C(&v14);
  return 0LL;
}
