/*
 * XREFs of sub_180144854 @ 0x180144854
 * Callers:
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 *     sub_18013D944 @ 0x18013D944 (sub_18013D944.c)
 *     sub_18013F184 @ 0x18013F184 (sub_18013F184.c)
 *     sub_18013F660 @ 0x18013F660 (sub_18013F660.c)
 *     sub_18013F700 @ 0x18013F700 (sub_18013F700.c)
 *     sub_18013F748 @ 0x18013F748 (sub_18013F748.c)
 *     sub_180143888 @ 0x180143888 (sub_180143888.c)
 *     sub_1801440E0 @ 0x1801440E0 (sub_1801440E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180144854(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
  return v1;
}
