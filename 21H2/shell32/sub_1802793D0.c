/*
 * XREFs of sub_1802793D0 @ 0x1802793D0
 * Callers:
 *     sub_18027B600 @ 0x18027B600 (sub_18027B600.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802793D0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int v4; // edx
  unsigned int i; // edi
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, 12LL, 12LL);
  if ( v3 < 0 )
  {
    v4 = 1660;
LABEL_3:
    sub_1800D1940((int)retaddr, v4, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v9);
  if ( v3 < 0 )
  {
    v4 = 1662;
    goto LABEL_3;
  }
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 112LL);
    sub_18001757C(&v10);
    if ( v7(a2, i, &v10) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
      if ( v8 < 0 )
        sub_180121B74((int)retaddr, 1669, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v8);
    }
    sub_18001757C(&v10);
  }
  return 0LL;
}
