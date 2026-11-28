/*
 * XREFs of sub_1803E6D90 @ 0x1803E6D90
 * Callers:
 *     sub_18015AFD0 @ 0x18015AFD0 (sub_18015AFD0.c)
 *     sub_18015AFE0 @ 0x18015AFE0 (sub_18015AFE0.c)
 *     sub_18015AFF0 @ 0x18015AFF0 (sub_18015AFF0.c)
 *     sub_18015B000 @ 0x18015B000 (sub_18015B000.c)
 *     sub_18015B010 @ 0x18015B010 (sub_18015B010.c)
 *     sub_18015B020 @ 0x18015B020 (sub_18015B020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6D90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 32);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
  return v1;
}
