/*
 * XREFs of sub_180417040 @ 0x180417040
 * Callers:
 *     sub_18015C880 @ 0x18015C880 (sub_18015C880.c)
 *     sub_18015C890 @ 0x18015C890 (sub_18015C890.c)
 *     sub_18015C8A0 @ 0x18015C8A0 (sub_18015C8A0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180417040(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 132));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
