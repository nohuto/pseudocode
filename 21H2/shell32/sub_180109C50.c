/*
 * XREFs of sub_180109C50 @ 0x180109C50
 * Callers:
 *     sub_180103108 @ 0x180103108 (sub_180103108.c)
 *     sub_1803F2C10 @ 0x1803F2C10 (sub_1803F2C10.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180109C50(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  size_t v3; // rdi
  _WORD *v4; // rax
  _WORD *v5; // rbx

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v3 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v4 = CoTaskMemAlloc(a1 + 8);
  v5 = v4;
  if ( v4 )
  {
    memset(v4, 0, v3);
    v5[2] = v2;
    *v5 = v3 - 2;
  }
  return (__int64)v5;
}
