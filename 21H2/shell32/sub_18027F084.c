/*
 * XREFs of sub_18027F084 @ 0x18027F084
 * Callers:
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_180284EF8 @ 0x180284EF8 (sub_180284EF8.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180271E40 @ 0x180271E40 (sub_180271E40.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027F084(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // edi

  *a5 = 0LL;
  v9 = sub_1800B8AC0(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_180271E40((__int64)v9, a1, a2, 3);
    *v10 = off_1805D8B78;
    v10[2] = off_1805D8B20;
    v10[8] = a3;
    v10[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v10)(v10, a4, a5);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
