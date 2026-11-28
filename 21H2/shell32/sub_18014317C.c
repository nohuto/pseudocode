/*
 * XREFs of sub_18014317C @ 0x18014317C
 * Callers:
 *     sub_180143E80 @ 0x180143E80 (sub_180143E80.c)
 *     sub_180144B38 @ 0x180144B38 (sub_180144B38.c)
 *     sub_180146ED0 @ 0x180146ED0 (sub_180146ED0.c)
 *     sub_180146F5F @ 0x180146F5F (sub_180146F5F.c)
 *     sub_180146F8D @ 0x180146F8D (sub_180146F8D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014317C(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 8LL))(
           a1,
           a2,
           0LL,
           0LL,
           a1 + 16);
}
