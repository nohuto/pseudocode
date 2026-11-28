/*
 * XREFs of sub_180513358 @ 0x180513358
 * Callers:
 *     sub_180514D30 @ 0x180514D30 (sub_180514D30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180513358(__int64 a1, __int64 a2, _OWORD *a3, IUnknown *a4)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805F1DD8;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = off_1805F1D98;
  *(_QWORD *)(a1 + 16) = off_1805F1DB8;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)(a1 + 40) = *a3;
  IUnknown_QueryService(a4, &CLSID_INameSpaceTreeControl, &stru_180650BA8, (void **)(a1 + 80));
  return a1;
}
