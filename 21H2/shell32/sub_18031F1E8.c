/*
 * XREFs of sub_18031F1E8 @ 0x18031F1E8
 * Callers:
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031DE04 @ 0x18031DE04 (sub_18031DE04.c)
 *     sub_18031E828 @ 0x18031E828 (sub_18031E828.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031F1E8(__int64 a1, __int64 a2, int a3, int a4)
{
  int v7; // ebx
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-30h]
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_18061FB58, &stru_18061D038, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = sub_18031E828(a1);
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      sub_1800A5240(a1, &v13, 0);
      v12 = 0LL;
      v8 = sub_180040E20(*(_QWORD *)(a1 + 128), a4);
      v7 = sub_18031DE04(*(_QWORD *)(a1 + 72), (__int64)ppvOut, v13, *(_QWORD *)(a1 + 120), v8 + 16, a3, v10, &v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64, int))(**(_QWORD **)(a1 + 200) + 24LL))(
               *(_QWORD *)(a1 + 200),
               v12,
               &stru_18061F3B8,
               a1,
               0x10000000);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      sub_1800056F0(&v12);
      sub_180006170(&v13);
    }
  }
  sub_1800056F0((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
