/*
 * XREFs of sub_180409224 @ 0x180409224
 * Callers:
 *     sub_180408BA0 @ 0x180408BA0 (sub_180408BA0.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180409224(__int64 a1)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)(a1 + 16);
  sub_1800AD340((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)a1 = off_1805E7408;
  *(_QWORD *)(a1 + 8) = off_1805E7268;
  *v2 = off_1805E72A0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 4;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = &off_1805E7348;
  *(_QWORD *)(a1 + 8) = off_1805E7388;
  *v2 = off_1805E73C0;
  return a1;
}
