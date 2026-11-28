/*
 * XREFs of sub_180211230 @ 0x180211230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_1802198F4 @ 0x1802198F4 (sub_1802198F4.c)
 *     sub_180220D5C @ 0x180220D5C (sub_180220D5C.c)
 */

__int64 __fastcall sub_180211230(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _BYTE *, __int64 *))(**(_QWORD **)(a1 + 712) + 56LL))(
         *(_QWORD *)(a1 + 712),
         v12,
         &v11) < 0 )
  {
    if ( a4 )
    {
      v8 = sub_1802198F4(a4);
      sub_180219668(a1 - 248, v9, a3, v8);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, const int *, _QWORD))(**(_QWORD **)(a1 + 712) + 96LL))(
           *(_QWORD *)(a1 + 712),
           &xmmword_180622258,
           0LL);
    if ( v7 >= 0 )
      v7 = sub_180220D5C(a1 - 248, a3, v11, a4);
    sub_180034C18(&v11);
  }
  return (unsigned int)v7;
}
