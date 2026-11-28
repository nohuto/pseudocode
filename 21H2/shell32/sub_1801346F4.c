/*
 * XREFs of sub_1801346F4 @ 0x1801346F4
 * Callers:
 *     sub_1801336A8 @ 0x1801336A8 (sub_1801336A8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801346F4(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v4 = **a3;
  sub_18001757C(&v10);
  v5 = v4(a3, &unk_180628148, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 128LL))(v10, &v9);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 |= 0x800u;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v7 = 4011;
    }
    else
    {
      v7 = 4009;
    }
  }
  else
  {
    v7 = 4007;
  }
  sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\listviewhost.cpp", v5);
LABEL_9:
  sub_18001757C(&v10);
  return v6;
}
