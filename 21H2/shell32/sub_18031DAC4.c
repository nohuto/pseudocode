/*
 * XREFs of sub_18031DAC4 @ 0x18031DAC4
 * Callers:
 *     sub_18031DB50 @ 0x18031DB50 (sub_18031DB50.c)
 *     sub_1803675F8 @ 0x1803675F8 (sub_1803675F8.c)
 *     sub_18038C594 @ 0x18038C594 (sub_18038C594.c)
 *     sub_1803D5EC8 @ 0x1803D5EC8 (sub_1803D5EC8.c)
 *     sub_1804CEDF4 @ 0x1804CEDF4 (sub_1804CEDF4.c)
 *     sub_18053C13C @ 0x18053C13C (sub_18053C13C.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031DAC4(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
