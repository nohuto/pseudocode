/*
 * XREFs of sub_1801F5544 @ 0x1801F5544
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F40C0 @ 0x1801F40C0 (sub_1801F40C0.c)
 *     sub_1801F4FB4 @ 0x1801F4FB4 (sub_1801F4FB4.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F5844 @ 0x1801F5844 (sub_1801F5844.c)
 *     sub_1801F6154 @ 0x1801F6154 (sub_1801F6154.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F5544(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 i; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v9);
  if ( v5 >= 0 )
  {
    v5 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    for ( i = 0LL; !(unsigned int)sub_1801F6154(v9, &i); sub_1800E0B98(&i) )
    {
      v6 = i;
      if ( (int)sub_1801F5844(i, String2) >= 0 && CompareStringOrdinal(a2, -1, String2, -1, 1) == 2 )
      {
        i = 0LL;
        *a3 = v6;
        v5 = 0;
        break;
      }
    }
    sub_1800056F0(&i);
  }
  sub_1800056F0(&v9);
  return (unsigned int)v5;
}
