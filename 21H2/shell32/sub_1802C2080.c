/*
 * XREFs of sub_1802C2080 @ 0x1802C2080
 * Callers:
 *     sub_180157770 @ 0x180157770 (sub_180157770.c)
 *     sub_180157780 @ 0x180157780 (sub_180157780.c)
 *     sub_180157790 @ 0x180157790 (sub_180157790.c)
 *     sub_1801577A0 @ 0x1801577A0 (sub_1801577A0.c)
 *     sub_1801577B0 @ 0x1801577B0 (sub_1801577B0.c)
 *     sub_1801577C0 @ 0x1801577C0 (sub_1801577C0.c)
 *     sub_1801577D0 @ 0x1801577D0 (sub_1801577D0.c)
 *     sub_1801577E0 @ 0x1801577E0 (sub_1801577E0.c)
 *     sub_1801577F0 @ 0x1801577F0 (sub_1801577F0.c)
 *     sub_180157800 @ 0x180157800 (sub_180157800.c)
 *     sub_180157810 @ 0x180157810 (sub_180157810.c)
 *     sub_180157820 @ 0x180157820 (sub_180157820.c)
 *     sub_1802BE54C @ 0x1802BE54C (sub_1802BE54C.c)
 *     sub_1802BEC34 @ 0x1802BEC34 (sub_1802BEC34.c)
 *     sub_1802C22A0 @ 0x1802C22A0 (sub_1802C22A0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C2080(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 152LL))(v2, 1LL);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v3;
}
