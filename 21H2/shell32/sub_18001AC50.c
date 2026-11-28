/*
 * XREFs of sub_18001AC50 @ 0x18001AC50
 * Callers:
 *     sub_1801558E0 @ 0x1801558E0 (sub_1801558E0.c)
 *     sub_1801558F0 @ 0x1801558F0 (sub_1801558F0.c)
 *     sub_18051AB70 @ 0x18051AB70 (sub_18051AB70.c)
 *     sub_18051ACB0 @ 0x18051ACB0 (sub_18051ACB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001AC50(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 1LL);
  return v1;
}
