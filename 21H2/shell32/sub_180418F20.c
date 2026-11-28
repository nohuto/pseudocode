/*
 * XREFs of sub_180418F20 @ 0x180418F20
 * Callers:
 *     sub_18015C9E0 @ 0x18015C9E0 (sub_18015C9E0.c)
 *     sub_18015C9F0 @ 0x18015C9F0 (sub_18015C9F0.c)
 *     sub_18015CA00 @ 0x18015CA00 (sub_18015CA00.c)
 *     sub_18015CA10 @ 0x18015CA10 (sub_18015CA10.c)
 *     sub_18041877C @ 0x18041877C (sub_18041877C.c)
 *     sub_18041CA1C @ 0x18041CA1C (sub_18041CA1C.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180418F20(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 140));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 8) + 80LL))(v2 + 8, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
