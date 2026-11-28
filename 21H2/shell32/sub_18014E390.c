/*
 * XREFs of sub_18014E390 @ 0x18014E390
 * Callers:
 *     sub_18014E554 @ 0x18014E554 (sub_18014E554.c)
 *     sub_18014E618 @ 0x18014E618 (sub_18014E618.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014E390(_QWORD *a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // eax

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, a2, *a3);
  return sub_1801E0358(v3);
}
