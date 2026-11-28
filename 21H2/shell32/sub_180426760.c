/*
 * XREFs of sub_180426760 @ 0x180426760
 * Callers:
 *     sub_18015CDA0 @ 0x18015CDA0 (sub_18015CDA0.c)
 *     sub_18015CDB0 @ 0x18015CDB0 (sub_18015CDB0.c)
 *     sub_18015CDC0 @ 0x18015CDC0 (sub_18015CDC0.c)
 *     sub_18015CDD0 @ 0x18015CDD0 (sub_18015CDD0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180426760(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 44));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 136LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
