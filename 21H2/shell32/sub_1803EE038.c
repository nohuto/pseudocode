/*
 * XREFs of sub_1803EE038 @ 0x1803EE038
 * Callers:
 *     sub_1803EB530 @ 0x1803EB530 (sub_1803EB530.c)
 *     sub_1803EBEF0 @ 0x1803EBEF0 (sub_1803EBEF0.c)
 *     sub_1803EC080 @ 0x1803EC080 (sub_1803EC080.c)
 *     sub_1803EC110 @ 0x1803EC110 (sub_1803EC110.c)
 *     sub_1803EE00C @ 0x1803EE00C (sub_1803EE00C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

HRESULT __fastcall sub_1803EE038(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = sub_1803EDFC0(a1);
  if ( result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 176))(*(_QWORD *)(a1 + 176), a2, a3);
  return result;
}
