/*
 * XREFs of sub_180566E58 @ 0x180566E58
 * Callers:
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_18056A7E0 @ 0x18056A7E0 (sub_18056A7E0.c)
 * Callees:
 *     sub_180038634 @ 0x180038634 (sub_180038634.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180566E58(__int64 a1, __int64 a2)
{
  sub_180038634(a1);
  sub_180038634(a1 + 8);
  *(_DWORD *)(a1 + 128) &= 0xFFFFFFF5;
  *(_DWORD *)(a1 + 128) |= 4u;
  *(_QWORD *)a1 = off_1805F4B28;
  *(_QWORD *)(a1 + 8) = off_1805F4C10;
  *(_QWORD *)(a1 + 16) = off_1805F4C48;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
