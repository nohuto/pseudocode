/*
 * XREFs of sub_180553FF0 @ 0x180553FF0
 * Callers:
 *     sub_18055B260 @ 0x18055B260 (sub_18055B260.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180556F2C @ 0x180556F2C (sub_180556F2C.c)
 *     sub_180564F08 @ 0x180564F08 (sub_180564F08.c)
 */

__int64 __fastcall sub_180553FF0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx

  *(_DWORD *)(a1 + 496) |= 0x100u;
  v2 = a1 + 88;
  sub_180564F08(a1 + 88);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  IUnknown_SetOwner(*(_QWORD *)(a1 + 304), 0LL);
  sub_180556F2C(a1 - 16, 0LL);
  return sub_180565510(a1, a2);
}
