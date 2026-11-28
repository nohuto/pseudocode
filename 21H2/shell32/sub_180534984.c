/*
 * XREFs of sub_180534984 @ 0x180534984
 * Callers:
 *     sub_18010AB08 @ 0x18010AB08 (sub_18010AB08.c)
 * Callees:
 *     memcmp @ 0x180153C7B (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_818_0 @ 0x1801E6554 (SHELL32_818_0.c)
 *     sub_180237B54 @ 0x180237B54 (sub_180237B54.c)
 */

__int64 __fastcall sub_180534984(const OLECHAR *a1, __int64 a2, __int64 a3, void **a4)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  *a4 = 0LL;
  v6 = sub_180237B54(a3, (__int64)&v9);
  if ( v6 >= 0 )
  {
    v7 = memcmp(&qword_180626658, &qword_180626658, 0x10uLL);
    v6 = SHELL32_818_0(
           a1,
           0LL,
           (__int64)&qword_180626658,
           7 - (unsigned int)(v7 != 0),
           (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))v9,
           (IID *)&stru_180634838,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
