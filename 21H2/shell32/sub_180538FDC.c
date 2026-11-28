/*
 * XREFs of sub_180538FDC @ 0x180538FDC
 * Callers:
 *     sub_1803AA6F8 @ 0x1803AA6F8 (sub_1803AA6F8.c)
 *     sub_1803D57DC @ 0x1803D57DC (sub_1803D57DC.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180538FDC(__int64 a1, __int64 a2, _WORD *a3)
{
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  _WORD *v8; // [rsp+30h] [rbp-18h]

  v8 = a3;
  v7 = sub_180094E58(a3, 0LL);
  v6 = 4113;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v6);
}
