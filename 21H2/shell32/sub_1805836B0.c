/*
 * XREFs of sub_1805836B0 @ 0x1805836B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805836B0(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_18001757C(&v3);
  if ( (**a1)(a1, &unk_180631D58, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return sub_18001757C(&v3);
}
