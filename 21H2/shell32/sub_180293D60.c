/*
 * XREFs of sub_180293D60 @ 0x180293D60
 * Callers:
 *     sub_180290F30 @ 0x180290F30 (sub_180290F30.c)
 *     sub_180422390 @ 0x180422390 (sub_180422390.c)
 *     sub_18059C27C @ 0x18059C27C (sub_18059C27C.c)
 *     sub_18059C380 @ 0x18059C380 (sub_18059C380.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293D60(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 12));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
