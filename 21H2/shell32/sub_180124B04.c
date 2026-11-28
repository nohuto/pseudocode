/*
 * XREFs of sub_180124B04 @ 0x180124B04
 * Callers:
 *     sub_18025650C @ 0x18025650C (sub_18025650C.c)
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_180498B80 @ 0x180498B80 (sub_180498B80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180124B04(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a1;
}
