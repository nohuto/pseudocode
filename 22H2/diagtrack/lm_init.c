/*
 * XREFs of lm_init @ 0x1800BA26C
 * Callers:
 *     deflateReset @ 0x1800BA140 (deflateReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lm_init(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 68);
  v3 = *(unsigned int *)(a1 + 116);
  v4 = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 88) = 2 * v2;
  ((void (__fastcall *)(_QWORD, __int64, __int64))g_pfnIppsSet_32s)((unsigned int)-v2, v4, v3);
  v5 = 2LL * *(int *)(a1 + 172);
  *(_DWORD *)(a1 + 168) = word_1802DB2A0[8 * *(int *)(a1 + 172) + 1];
  *(_DWORD *)(a1 + 180) = word_1802DB2A0[4 * v5];
  *(_DWORD *)(a1 + 184) = word_1802DB2A0[4 * v5 + 2];
  *(_DWORD *)(a1 + 164) = word_1802DB2A0[4 * v5 + 3];
  *(_QWORD *)(a1 + 148) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  result = 2LL;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 160) = 2;
  *(_DWORD *)(a1 + 136) = 2;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return result;
}
