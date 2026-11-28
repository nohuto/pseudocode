/*
 * XREFs of sub_18000927C @ 0x18000927C
 * Callers:
 *     sub_180008D18 @ 0x180008D18 (sub_180008D18.c)
 * Callees:
 *     sub_180009308 @ 0x180009308 (sub_180009308.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000927C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  sub_18001757C(&v11);
  v7 = sub_180009308(&v11, a1, &v9, &v10);
  if ( v7 >= 0 )
    v7 = (**v11)(v11, &unk_180617EF8, v5);
  sub_18001757C(&v11);
  return (unsigned int)v7;
}
