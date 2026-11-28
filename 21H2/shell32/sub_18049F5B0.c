/*
 * XREFs of sub_18049F5B0 @ 0x18049F5B0
 * Callers:
 *     sub_18049ED74 @ 0x18049ED74 (sub_18049ED74.c)
 *     sub_18049F5A0 @ 0x18049F5A0 (sub_18049F5A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049F5B0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(a1 - 32);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
  return v1;
}
