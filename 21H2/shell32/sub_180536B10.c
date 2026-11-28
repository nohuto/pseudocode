/*
 * XREFs of sub_180536B10 @ 0x180536B10
 * Callers:
 *     sub_18015F9E0 @ 0x18015F9E0 (sub_18015F9E0.c)
 *     sub_18015F9F0 @ 0x18015F9F0 (sub_18015F9F0.c)
 *     sub_18015FA00 @ 0x18015FA00 (sub_18015FA00.c)
 *     sub_18015FA10 @ 0x18015FA10 (sub_18015FA10.c)
 *     sub_18015FA20 @ 0x18015FA20 (sub_18015FA20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180536B10(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 208));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 1LL);
  return v1;
}
