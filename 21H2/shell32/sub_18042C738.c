/*
 * XREFs of sub_18042C738 @ 0x18042C738
 * Callers:
 *     sub_18042BB0C @ 0x18042BB0C (sub_18042BB0C.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C738(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 92) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 120) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v6 = *(_QWORD *)(a2 + 48);
  v7[0] = 1;
  sub_180018090((__int64 *)(a1 + 72));
  return sub_180022C38((__int64 *)(a1 + 72), (__int64)&stru_18061F048, &v6, v7);
}
