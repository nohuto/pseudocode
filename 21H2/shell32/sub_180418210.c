/*
 * XREFs of sub_180418210 @ 0x180418210
 * Callers:
 *     sub_18015C930 @ 0x18015C930 (sub_18015C930.c)
 *     sub_18015C940 @ 0x18015C940 (sub_18015C940.c)
 *     sub_18015C950 @ 0x18015C950 (sub_18015C950.c)
 *     sub_18015C960 @ 0x18015C960 (sub_18015C960.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180418210(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 140));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
