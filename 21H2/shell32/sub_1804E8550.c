/*
 * XREFs of sub_1804E8550 @ 0x1804E8550
 * Callers:
 *     sub_18015EE60 @ 0x18015EE60 (sub_18015EE60.c)
 *     sub_18015EE70 @ 0x18015EE70 (sub_18015EE70.c)
 *     sub_18015EE80 @ 0x18015EE80 (sub_18015EE80.c)
 *     sub_1804E7E70 @ 0x1804E7E70 (sub_1804E7E70.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E8550(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 52));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
