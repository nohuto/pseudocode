/*
 * XREFs of sub_180272444 @ 0x180272444
 * Callers:
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180271E40 @ 0x180271E40 (sub_180271E40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180272444(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  LPVOID v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  v8 = sub_1800B8AC0(0x40uLL);
  if ( v8 )
    v9 = sub_180271E40((__int64)v8, a1, a2, 0);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v9)(v9, &stru_180623698, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
