/*
 * XREFs of sub_180013CD0 @ 0x180013CD0
 * Callers:
 *     sub_180158210 @ 0x180158210 (sub_180158210.c)
 *     sub_180158220 @ 0x180158220 (sub_180158220.c)
 *     sub_180158230 @ 0x180158230 (sub_180158230.c)
 *     sub_180158240 @ 0x180158240 (sub_180158240.c)
 *     sub_180158250 @ 0x180158250 (sub_180158250.c)
 *     sub_180158260 @ 0x180158260 (sub_180158260.c)
 *     sub_180158270 @ 0x180158270 (sub_180158270.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180013CD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 49);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
