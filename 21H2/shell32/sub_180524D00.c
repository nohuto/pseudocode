/*
 * XREFs of sub_180524D00 @ 0x180524D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180524648 @ 0x180524648 (sub_180524648.c)
 */

__int64 __fastcall sub_180524D00(__int64 a1, __int64 a2, _QWORD *a3)
{
  _OWORD *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = sub_180114470(0x30uLL);
  if ( v5
    && (*v5 = 0LL,
        v5[1] = 0LL,
        v5[2] = 0LL,
        v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_180524648((__int64)v5),
        (v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v6) != 0LL) )
  {
    v8 = (**v6)(v6, a2, a3);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v7)[2])(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
