/*
 * XREFs of sub_180211690 @ 0x180211690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180211690(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  int v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( a4
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 712) + 24LL))(
          *(_QWORD *)(a1 + 712),
          8LL,
          &v9),
        v9)
    || (unsigned int)sub_1800BFFD4(*(const ITEMIDLIST **)(a1 + 472), *(_QWORD *)(a1 + 296), a3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 712) + 96LL))(
           *(_QWORD *)(a1 + 712),
           a3,
           a4);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 632) |= 6u;
      *(_DWORD *)(a1 + 616) = 1;
      sub_18010AA40(a1 - 248, 0);
    }
  }
  return (unsigned int)v4;
}
