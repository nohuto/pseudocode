/*
 * XREFs of sub_180212760 @ 0x180212760
 * Callers:
 *     sub_180154FB0 @ 0x180154FB0 (sub_180154FB0.c)
 *     sub_180154FC0 @ 0x180154FC0 (sub_180154FC0.c)
 *     sub_180154FD0 @ 0x180154FD0 (sub_180154FD0.c)
 *     sub_180154FE0 @ 0x180154FE0 (sub_180154FE0.c)
 *     sub_180154FF0 @ 0x180154FF0 (sub_180154FF0.c)
 *     sub_180155000 @ 0x180155000 (sub_180155000.c)
 *     sub_180155010 @ 0x180155010 (sub_180155010.c)
 *     sub_180155020 @ 0x180155020 (sub_180155020.c)
 *     sub_180155030 @ 0x180155030 (sub_180155030.c)
 *     sub_180155040 @ 0x180155040 (sub_180155040.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180212760(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
