/*
 * XREFs of sub_1802C8510 @ 0x1802C8510
 * Callers:
 *     sub_1802C85B0 @ 0x1802C85B0 (sub_1802C85B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C81C0 @ 0x1802C81C0 (sub_1802C81C0.c)
 */

__int64 __fastcall sub_1802C8510(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rdi

  v5 = *(_QWORD *)(a1 + 32);
  v7 = 1;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    if ( v7 >= 1 )
    {
      v8 = *(_QWORD *)(a1 + 32);
      if ( v8 == a2 )
      {
        v7 = 0;
        *(_QWORD *)(a1 + 32) = 0LL;
        if ( a3 )
          v7 = sub_1802C81C0(a1, v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)v7;
}
