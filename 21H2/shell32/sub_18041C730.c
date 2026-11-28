/*
 * XREFs of sub_18041C730 @ 0x18041C730
 * Callers:
 *     sub_18015CB30 @ 0x18015CB30 (sub_18015CB30.c)
 *     sub_18015CB40 @ 0x18015CB40 (sub_18015CB40.c)
 *     sub_18015CB50 @ 0x18015CB50 (sub_18015CB50.c)
 *     sub_18015CB60 @ 0x18015CB60 (sub_18015CB60.c)
 *     sub_18015CB70 @ 0x18015CB70 (sub_18015CB70.c)
 *     sub_18041C1D4 @ 0x18041C1D4 (sub_18041C1D4.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18041C730(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 16) + 80LL))(v2 + 16, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
