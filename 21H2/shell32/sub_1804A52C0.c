/*
 * XREFs of sub_1804A52C0 @ 0x1804A52C0
 * Callers:
 *     sub_1804A6398 @ 0x1804A6398 (sub_1804A6398.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A52C0(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805EE720;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_1805EE6F8;
  result = a1;
  *(_QWORD *)(a1 + 32) = v4;
  return result;
}
