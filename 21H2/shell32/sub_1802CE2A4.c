/*
 * XREFs of sub_1802CE2A4 @ 0x1802CE2A4
 * Callers:
 *     sub_1802CE380 @ 0x1802CE380 (sub_1802CE380.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E658 @ 0x18021E658 (sub_18021E658.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CE2A4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  void *v11; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  sub_18001757C((__int64 *)&v11);
  v7 = sub_18021E658(v6, &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
           v11,
           6150LL,
           3LL,
           a3,
           a4,
           0LL,
           0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 133;
  }
  else
  {
    v9 = 132;
  }
  sub_1800D1940((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h", v7);
LABEL_7:
  sub_18001757C((__int64 *)&v11);
  return v8;
}
