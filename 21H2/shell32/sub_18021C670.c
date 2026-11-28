/*
 * XREFs of sub_18021C670 @ 0x18021C670
 * Callers:
 *     sub_18020F7E0 @ 0x18020F7E0 (sub_18020F7E0.c)
 *     sub_1802126C0 @ 0x1802126C0 (sub_1802126C0.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021DC50 @ 0x18021DC50 (sub_18021DC50.c)
 */

__int64 __fastcall sub_18021C670(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    v7 = 0LL;
    v5 = sub_18021DC50(a1, a2, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1216) + 280LL))(
             *(_QWORD *)(a1 + 1216),
             v7,
             a3);
    sub_1800056F0(&v7);
  }
  return (unsigned int)v5;
}
