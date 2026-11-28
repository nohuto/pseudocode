/*
 * XREFs of sub_180511694 @ 0x180511694
 * Callers:
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     sub_1800B3EDC @ 0x1800B3EDC (sub_1800B3EDC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180511694(__int64 a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 8LL))(*(_QWORD *)(a1 + 72)) + 1;
  if ( *(_DWORD *)a1 < v2 || !v2 )
  {
    v3 = (*(_DWORD *)(a1 + 56) + 1) % 0xAu;
    *(_DWORD *)(a1 + 4LL * v3 + 16) = sub_1800B3EDC(a1).m128_u32[0];
    *(_DWORD *)(a1 + 4) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 80) |= 2u;
    *(_DWORD *)(a1 + 56) = v3;
    *(_DWORD *)a1 = v2;
  }
}
