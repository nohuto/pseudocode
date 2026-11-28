/*
 * XREFs of sub_180598B30 @ 0x180598B30
 * Callers:
 *     sub_1801615D0 @ 0x1801615D0 (sub_1801615D0.c)
 *     sub_1801615E0 @ 0x1801615E0 (sub_1801615E0.c)
 *     sub_1801615F0 @ 0x1801615F0 (sub_1801615F0.c)
 *     sub_180161600 @ 0x180161600 (sub_180161600.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180598B30(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 100));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
