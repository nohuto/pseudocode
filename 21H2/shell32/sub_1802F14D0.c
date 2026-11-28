/*
 * XREFs of sub_1802F14D0 @ 0x1802F14D0
 * Callers:
 *     sub_1802F1D40 @ 0x1802F1D40 (sub_1802F1D40.c)
 *     sub_1802F1D90 @ 0x1802F1D90 (sub_1802F1D90.c)
 *     sub_1802F1E60 @ 0x1802F1E60 (sub_1802F1E60.c)
 *     sub_1802F2060 @ 0x1802F2060 (sub_1802F2060.c)
 *     sub_1802F20B0 @ 0x1802F20B0 (sub_1802F20B0.c)
 *     sub_1802F2550 @ 0x1802F2550 (sub_1802F2550.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F14D0(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  return 0LL;
}
