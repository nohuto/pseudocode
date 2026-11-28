/*
 * XREFs of sub_18001AC00 @ 0x18001AC00
 * Callers:
 *     sub_180158D50 @ 0x180158D50 (sub_180158D50.c)
 *     sub_180158D60 @ 0x180158D60 (sub_180158D60.c)
 *     sub_180158D70 @ 0x180158D70 (sub_180158D70.c)
 *     sub_180158D80 @ 0x180158D80 (sub_180158D80.c)
 *     sub_180158D90 @ 0x180158D90 (sub_180158D90.c)
 *     sub_180158DA0 @ 0x180158DA0 (sub_180158DA0.c)
 *     sub_180158DB0 @ 0x180158DB0 (sub_180158DB0.c)
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001AC00(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8

  v2 = sub_18012CB74(a1 + 64, a2, a1);
  if ( !v2 )
  {
    _InterlockedAdd(&dword_180703218, 1u);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 48) + 40LL))(v3 + 48);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
