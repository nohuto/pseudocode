/*
 * XREFs of sub_18057EC38 @ 0x18057EC38
 * Callers:
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057F210 @ 0x18057F210 (sub_18057F210.c)
 */

__int64 __fastcall sub_18057EC38(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  sub_18001757C(&v10);
  v8 = (**a1)(a1, &unk_180678AE0, &v10);
  if ( v8 >= 0 )
  {
    a5 = 0;
    v8 = sub_18057F210(v10, v7, a3);
  }
  sub_18001757C(&v10);
  return (unsigned int)v8;
}
