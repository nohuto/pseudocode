/*
 * XREFs of sub_1803D8CD0 @ 0x1803D8CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D8CD0(__int64 a1, void (__fastcall ***a2)(_QWORD, const IID *, __int64), IUnknown *a3)
{
  IUnknown_Set((IUnknown **)(a1 + 24), a3);
  (**a2)(a2, &stru_180628B88, a1 + 16);
  return 0LL;
}
