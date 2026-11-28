/*
 * XREFs of sub_18053B06C @ 0x18053B06C
 * Callers:
 *     sub_18053B09C @ 0x18053B09C (sub_18053B09C.c)
 *     sub_18053B100 @ 0x18053B100 (sub_18053B100.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (**__fastcall sub_18053B06C(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax
  __int64 v2; // rcx

  result = off_1805F2F28;
  *a1 = off_1805F2F28;
  v2 = a1[1];
  if ( v2 )
    return (__int64 (**)(void))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
