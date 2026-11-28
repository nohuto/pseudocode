/*
 * XREFs of sub_1803F5CA8 @ 0x1803F5CA8
 * Callers:
 *     sub_1803F54D0 @ 0x1803F54D0 (sub_1803F54D0.c)
 * Callees:
 *     sub_1803FAEB4 @ 0x1803FAEB4 (sub_1803FAEB4.c)
 */

__int64 __fastcall sub_1803F5CA8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r9d
  __int64 v6; // rdx
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8056);
  if ( v3 < 0x1F4 )
    *(_DWORD *)(a1 + 8056) = v3 + 1;
  v5 = *(_DWORD *)(a1 + 8060) + 1;
  v6 = v5 / 0x1F4;
  v5 %= 0x1F4u;
  *(_DWORD *)(a1 + 8060) = v5;
  *(_QWORD *)(a1 + 16LL * v5 + 56) = a2;
  result = 2 * (*(unsigned int *)(a1 + 8060) + 4LL);
  *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 8060) + 4LL)) = a3;
  if ( (qword_180705B40 & 1) != 0 )
    return sub_1803FAEB4(a1, v6, a3, a2);
  return result;
}
