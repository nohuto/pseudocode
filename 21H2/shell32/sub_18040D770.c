/*
 * XREFs of sub_18040D770 @ 0x18040D770
 * Callers:
 *     sub_18015C780 @ 0x18015C780 (sub_18015C780.c)
 *     sub_18015C790 @ 0x18015C790 (sub_18015C790.c)
 *     sub_18015C7A0 @ 0x18015C7A0 (sub_18015C7A0.c)
 *     sub_18015C7B0 @ 0x18015C7B0 (sub_18015C7B0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040D770(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 116));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 40) + 104LL))(v2 + 40, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
