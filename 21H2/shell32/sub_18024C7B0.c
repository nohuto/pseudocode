/*
 * XREFs of sub_18024C7B0 @ 0x18024C7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800483C8 @ 0x1800483C8 (sub_1800483C8.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024C7B0(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = sub_1800CE950(a2, a3, (__int64)&xmmword_18061F9A8, &v8);
  if ( v4 >= 0 )
  {
    v4 = 0;
    v5 = a1[4];
    if ( v5 != a1[6] || (v4 = sub_1800483C8(a1 + 3, v5 + 1), v4 >= 0) )
    {
      v6 = (_QWORD *)(a1[3] + 8 * a1[4]++);
      if ( v6 )
      {
        *v6 = v8;
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  sub_180006170(&v8);
  return (unsigned int)v4;
}
