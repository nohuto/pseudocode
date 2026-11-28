/*
 * XREFs of sub_18032493C @ 0x18032493C
 * Callers:
 *     ?dtor$6@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA_3 @ 0x180323AA1 (-dtor$6@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA_3.c)
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_180324BD0 @ 0x180324BD0 (sub_180324BD0.c)
 *     sub_180489718 @ 0x180489718 (sub_180489718.c)
 *     sub_180489E40 @ 0x180489E40 (sub_180489E40.c)
 *     sub_18057E90C @ 0x18057E90C (sub_18057E90C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall **__fastcall sub_18032493C(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax
  __int64 v3; // rcx

  result = &off_1805CB970;
  *a1 = &off_1805CB970;
  v3 = a1[1];
  if ( v3 )
  {
    result = (__int64 (__fastcall **)(LPVOID))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    a1[1] = 0LL;
  }
  return result;
}
