/*
 * XREFs of sub_180015E90 @ 0x180015E90
 * Callers:
 *     sub_18015CCA0 @ 0x18015CCA0 (sub_18015CCA0.c)
 *     sub_18015CCB0 @ 0x18015CCB0 (sub_18015CCB0.c)
 *     sub_18015CCC0 @ 0x18015CCC0 (sub_18015CCC0.c)
 *     sub_18015CCD0 @ 0x18015CCD0 (sub_18015CCD0.c)
 *     sub_18015CCE0 @ 0x18015CCE0 (sub_18015CCE0.c)
 *     sub_18015CCF0 @ 0x18015CCF0 (sub_18015CCF0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180015E90(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778(a1 + 60);
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
