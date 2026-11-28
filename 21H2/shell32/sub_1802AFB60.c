/*
 * XREFs of sub_1802AFB60 @ 0x1802AFB60
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_765 @ 0x1802A95E0 (SHELL32_765.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802AFB60(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rdi
  int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  sub_18001757C((__int64 *)&v12);
  v4 = SHELL32_765(64LL, a1, a2, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    v7 = **v12;
    sub_18001757C(&v11);
    v8 = v7(v6, &unk_180657190, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v9 = 1852;
    }
    else
    {
      v9 = 1851;
    }
    sub_1800D1940(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v8);
LABEL_9:
    sub_18001757C(&v11);
    goto LABEL_10;
  }
  sub_1800D1940(
    (int)retaddr,
    1848,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v4);
LABEL_10:
  sub_18001757C((__int64 *)&v12);
  return v5;
}
