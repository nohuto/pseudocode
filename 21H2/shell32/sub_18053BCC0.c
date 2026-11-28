/*
 * XREFs of sub_18053BCC0 @ 0x18053BCC0
 * Callers:
 *     sub_180156A50 @ 0x180156A50 (sub_180156A50.c)
 *     sub_180156A60 @ 0x180156A60 (sub_180156A60.c)
 *     sub_180156A70 @ 0x180156A70 (sub_180156A70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053BCC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 24) + 32LL))(a1 + 24, 1LL);
  return v1;
}
