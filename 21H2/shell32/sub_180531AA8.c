/*
 * XREFs of sub_180531AA8 @ 0x180531AA8
 * Callers:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180531AA8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v4 = 0LL;
  sub_18001757C(&v4);
  if ( (int)sub_180081AB4(a1, (__int64)&unk_180631CD0, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 24LL))(v4, v5) >= 0 )
  {
    v2 = (v5[0] & 1) != 0;
  }
  sub_18001757C(&v4);
  return v2;
}
