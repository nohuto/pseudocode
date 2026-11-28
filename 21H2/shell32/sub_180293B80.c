/*
 * XREFs of sub_180293B80 @ 0x180293B80
 * Callers:
 *     sub_180156500 @ 0x180156500 (sub_180156500.c)
 *     sub_180156510 @ 0x180156510 (sub_180156510.c)
 *     sub_180156520 @ 0x180156520 (sub_180156520.c)
 *     sub_180156530 @ 0x180156530 (sub_180156530.c)
 *     sub_180156540 @ 0x180156540 (sub_180156540.c)
 *     sub_180156550 @ 0x180156550 (sub_180156550.c)
 *     sub_180293DC0 @ 0x180293DC0 (sub_180293DC0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293B80(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 76));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 160LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
