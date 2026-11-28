/*
 * XREFs of sub_180008A70 @ 0x180008A70
 * Callers:
 *     sub_180008970 @ 0x180008970 (sub_180008970.c)
 *     sub_18058ECDC @ 0x18058ECDC (sub_18058ECDC.c)
 *     sub_18058F0C0 @ 0x18058F0C0 (sub_18058F0C0.c)
 * Callees:
 *     sub_180008B00 @ 0x180008B00 (sub_180008B00.c)
 *     sub_1800694C8 @ 0x1800694C8 (sub_1800694C8.c)
 *     sub_1800694E8 @ 0x1800694E8 (sub_1800694E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180008A70(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_1800694E8(&stru_180703870, &v8);
  v5 = -2147020579;
  if ( !byte_180702880 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180703A08;
    if ( !qword_180703A08 )
    {
      v5 = sub_180008B00();
      if ( v5 < 0 )
        goto LABEL_4;
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_180703A08;
    }
    v5 = (**v6)(v6, a2, a3);
  }
LABEL_4:
  sub_1800694C8(&v8);
  return (unsigned int)v5;
}
