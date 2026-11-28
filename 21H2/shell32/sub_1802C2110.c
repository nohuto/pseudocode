/*
 * XREFs of sub_1802C2110 @ 0x1802C2110
 * Callers:
 *     sub_180157830 @ 0x180157830 (sub_180157830.c)
 *     sub_180157840 @ 0x180157840 (sub_180157840.c)
 *     sub_180157850 @ 0x180157850 (sub_180157850.c)
 *     sub_180157860 @ 0x180157860 (sub_180157860.c)
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 *     sub_1802BEC58 @ 0x1802BEC58 (sub_1802BEC58.c)
 *     sub_1802BEE1C @ 0x1802BEE1C (sub_1802BEE1C.c)
 *     sub_1802C22B0 @ 0x1802C22B0 (sub_1802C22B0.c)
 *     sub_1802C24B0 @ 0x1802C24B0 (sub_1802C24B0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C2110(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 96LL))(v2, 1LL);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v3;
}
