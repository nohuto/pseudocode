/*
 * XREFs of sub_18057F160 @ 0x18057F160
 * Callers:
 *     sub_180161260 @ 0x180161260 (sub_180161260.c)
 *     sub_180161270 @ 0x180161270 (sub_180161270.c)
 *     sub_180161280 @ 0x180161280 (sub_180161280.c)
 *     sub_180161290 @ 0x180161290 (sub_180161290.c)
 *     sub_1801612A0 @ 0x1801612A0 (sub_1801612A0.c)
 *     sub_1801612B0 @ 0x1801612B0 (sub_1801612B0.c)
 *     sub_1801612C0 @ 0x1801612C0 (sub_1801612C0.c)
 *     sub_1801612D0 @ 0x1801612D0 (sub_1801612D0.c)
 *     sub_1801612E0 @ 0x1801612E0 (sub_1801612E0.c)
 *     sub_1801612F0 @ 0x1801612F0 (sub_1801612F0.c)
 *     sub_180161300 @ 0x180161300 (sub_180161300.c)
 *     sub_180161310 @ 0x180161310 (sub_180161310.c)
 *     sub_18057F1F0 @ 0x18057F1F0 (sub_18057F1F0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057F160(__int64 a1)
{
  signed __int64 v1; // rax
  __int64 v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  v2 = a1;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = sub_180121778((volatile signed __int32 *)(2 * v1 + 16));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, 1LL);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v3;
}
