/*
 * XREFs of sub_1801FFFC8 @ 0x1801FFFC8
 * Callers:
 *     sub_180204990 @ 0x180204990 (sub_180204990.c)
 * Callees:
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180204864 @ 0x180204864 (sub_180204864.c)
 */

__int64 __fastcall sub_1801FFFC8(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 *v5; // rax
  __int64 v6; // r8
  bool v7; // zf
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = off_1805D6368;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (__int64 *)sub_180204864(&v9);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v9 == 0;
  *(_QWORD *)(a1 + 16) = v6;
  if ( !v7 )
    sub_18014F8B4(&v9);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *v2 != a2 )
  {
    if ( *v2 )
      sub_18014F8B4(v2);
    *v2 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
