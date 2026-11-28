/*
 * XREFs of sub_180327CB0 @ 0x180327CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180330D98 @ 0x180330D98 (sub_180330D98.c)
 *     sub_18033C3A4 @ 0x18033C3A4 (sub_18033C3A4.c)
 *     sub_1804CBD74 @ 0x1804CBD74 (sub_1804CBD74.c)
 */

__int64 __fastcall sub_180327CB0(__int64 a1, unsigned int a2, __int64 a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (qword_180705B40 & 1) != 0 )
    sub_18033C3A4(a1, a2, *(_DWORD *)(a1 + 524), a2, *(_DWORD *)(a3 + 20));
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    sub_180330D98(a1 - 16, a2, a3);
  sub_1804CBD74(a1 + 200);
  if ( *(_DWORD *)(a3 + 20) == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return sub_18032BEE0(a1 - 16);
}
